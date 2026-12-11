#include "studentas.h"

#include <charconv>
#include <iomanip>
#include <iostream>
#include <sstream>

#include "utils.h"

namespace {
	bool tuscia(const std::string& eilute) {
		return eilute.find_first_not_of(" \t\r\n") == std::string::npos;
	}

	bool iSkaiciu(const std::string& zodis, int& rezultatas) {
		const char* pradzia = zodis.data();
		const char* pabaiga = pradzia + zodis.size();
		const auto [kur, klaida] = std::from_chars(pradzia, pabaiga, rezultatas);
		return klaida == std::errc() && kur == pabaiga;
	}
}

// Numatytasis konstruktorius
Studentas::Studentas() : vardas_(), pavarde_(), paz_(), egzaminas_(0), galutinis_(0.0) {}

// Konstruktorius su parametrais
Studentas::Studentas(std::string vardas, std::string pavarde, std::vector<int> paz, int egzaminas)
	: vardas_(std::move(vardas)), pavarde_(std::move(pavarde)), paz_(std::move(paz)),
	egzaminas_(egzaminas), galutinis_(0.0) {
	if (pranesimai_) std::cout << "  [konstruktorius] sukurtas " << vardas_ << " (objektas " << this << ")\n";
}

// 1/3 Rule of three: kopijavimo konstruktorius (gilioji kopija: nauji nariai, ne tie patys duomenys)
Studentas::Studentas(const Studentas& kitas)
	: vardas_(kitas.vardas_), pavarde_(kitas.pavarde_), paz_(kitas.paz_),
	egzaminas_(kitas.egzaminas_), galutinis_(kitas.galutinis_) {
	if (pranesimai_) std::cout << "  [kopijavimo konstruktorius] " << kitas.vardas_ << " nukopijuotas i nauja objekta " << this << "\n";
}

// Perkelimo konstruktorius
Studentas::Studentas(Studentas&& kitas) noexcept
	: vardas_(std::move(kitas.vardas_)), pavarde_(std::move(kitas.pavarde_)), paz_(std::move(kitas.paz_)),
	egzaminas_(kitas.egzaminas_), galutinis_(kitas.galutinis_) {
	kitas.egzaminas_ = 0;
	kitas.galutinis_ = 0.0;
}

// 2/3 Rule of three: kopijavimo priskyrimo operatorius
Studentas& Studentas::operator=(const Studentas& kitas) {
	if (pranesimai_) std::cout << "  [kopijavimo priskyrimas] " << kitas.vardas_ << " priskiriamas objektui " << this << "\n";
	if (this != &kitas) {
		vardas_ = kitas.vardas_;
		pavarde_ = kitas.pavarde_;
		paz_ = kitas.paz_;
		egzaminas_ = kitas.egzaminas_;
		galutinis_ = kitas.galutinis_;
	}
	return *this;
}

// Perkelimo priskyrimo operatorius
Studentas& Studentas::operator=(Studentas&& kitas) noexcept {
	if (this != &kitas) {
		vardas_ = std::move(kitas.vardas_);
		pavarde_ = std::move(kitas.pavarde_);
		paz_ = std::move(kitas.paz_);
		egzaminas_ = kitas.egzaminas_;
		galutinis_ = kitas.galutinis_;
		kitas.egzaminas_ = 0;
		kitas.galutinis_ = 0.0;
	}
	return *this;
}

// 3/3 Rule of three: destruktorius. Nariai (std::string, std::vector) atlaisvina atminti patys (RAII),
// todel rankinio atlaisvinimo nereikia; destruktorius apibreztas aiskiai del Rule of three / five.
Studentas::~Studentas() {
	if (pranesimai_) std::cout << "  [destruktorius] naikinamas " << vardas_ << " (objektas " << this << ")\n";
}

void Studentas::skaiciuotiGalutini() {
	galutinis_ = 0.4 * vidurkis(paz_) + 0.6 * egzaminas_;
}

void studentoAntraste(std::ostream& out) {
	out << std::left << std::setw(plotis) << "Vardas" << "|";
	out << std::setw(utf8Plotis("Pavarde")) << "Pavarde" << "|";
	out << std::setw(plotis) << "Galutinis" << "|\n";
}

std::ostream& operator<<(std::ostream& out, const Studentas& s) {
	out << std::left << std::setw(utf8Plotis(s.vardas_)) << s.vardas_ << "|";
	out << std::setw(utf8Plotis(s.pavarde_)) << s.pavarde_ << "|";
	out << std::right << std::setw(plotis) << s.galutinis_ << "|\n";
	return out;
}

std::istream& operator>>(std::istream& in, Studentas& s) {
	std::string eilute;
	do {
		if (!std::getline(in, eilute)) return in;  
	} while (tuscia(eilute));                      

	std::istringstream eilutesSrautas(eilute);
	std::string vardas, pavarde, zodis;
	if (!(eilutesSrautas >> vardas >> pavarde)) {
		in.setstate(std::ios::failbit);
		return in;
	}

	std::vector<int> skaiciai;
	while (eilutesSrautas >> zodis) {
		int sk = 0;
		if (!iSkaiciu(zodis, sk) || sk < min_paz || sk > max_paz) {
			in.setstate(std::ios::failbit);
			return in;
		}
		skaiciai.push_back(sk);
	}
	if (skaiciai.empty()) {  // reikia bent egzamino pazymio
		in.setstate(std::ios::failbit);
		return in;
	}

	const int egzaminas = skaiciai.back();
	skaiciai.pop_back();
	s = Studentas(std::move(vardas), std::move(pavarde), std::move(skaiciai), egzaminas);
	s.skaiciuotiGalutini();
	return in;
}
