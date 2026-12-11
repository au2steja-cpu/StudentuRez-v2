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

// Numatytasis konstruktorius (bazine dalis sukuriama Zmogus() konstruktoriumi)
Studentas::Studentas() : Zmogus(), paz_(), egzaminas_(0), galutinis_(0.0) {}

// Konstruktorius su parametrais: pirma sukuriama bazine dalis (Zmogus), po to Studentas
Studentas::Studentas(std::string vardas, std::string pavarde, std::vector<int> paz, int egzaminas)
	: Zmogus(std::move(vardas), std::move(pavarde)), paz_(std::move(paz)),
	  egzaminas_(egzaminas), galutinis_(0.0) {
	if (pranesimai) std::cout << "  [Studentas konstruktorius] sukurtas " << this->vardas() << " (objektas " << this << ")\n";
}

// 1/3 Rule of three: kopijavimo konstruktorius. Bazine dalis kopijuojama Zmogus kopijavimo konstruktoriumi,
// todel Studentas kopija yra gilioji (nauji paz_ ir bazines dalies nariai).
Studentas::Studentas(const Studentas& kitas)
	: Zmogus(kitas), paz_(kitas.paz_), egzaminas_(kitas.egzaminas_), galutinis_(kitas.galutinis_) {
	if (pranesimai) std::cout << "  [Studentas kopijavimo konstruktorius] " << kitas.vardas() << " nukopijuotas i nauja objekta " << this << "\n";
}

// Perkelimo konstruktorius
Studentas::Studentas(Studentas&& kitas) noexcept
	: Zmogus(std::move(kitas)), paz_(std::move(kitas.paz_)),
	  egzaminas_(kitas.egzaminas_), galutinis_(kitas.galutinis_) {
	kitas.egzaminas_ = 0;
	kitas.galutinis_ = 0.0;
}

// 2/3 Rule of three: kopijavimo priskyrimo operatorius. Bazine dalis priskiriama Zmogus::operator=.
Studentas& Studentas::operator=(const Studentas& kitas) {
	if (pranesimai) std::cout << "  [Studentas kopijavimo priskyrimas] " << kitas.vardas() << " priskiriamas objektui " << this << "\n";
	if (this != &kitas) {
		Zmogus::operator=(kitas);
		paz_ = kitas.paz_;
		egzaminas_ = kitas.egzaminas_;
		galutinis_ = kitas.galutinis_;
	}
	return *this;
}

// Perkelimo priskyrimo operatorius
Studentas& Studentas::operator=(Studentas&& kitas) noexcept {
	if (this != &kitas) {
		Zmogus::operator=(std::move(kitas));
		paz_ = std::move(kitas.paz_);
		egzaminas_ = kitas.egzaminas_;
		galutinis_ = kitas.galutinis_;
		kitas.egzaminas_ = 0;
		kitas.galutinis_ = 0.0;
	}
	return *this;
}

// 3/3 Rule of three: destruktorius. Nariai (std::vector) atlaisvina atminti patys (RAII).
// Pirma vykdomas Studentas destruktorius, po jo automatiskai Zmogus destruktorius (atvirkstine kurimo tvarka).
Studentas::~Studentas() {
	if (pranesimai) std::cout << "  [Studentas destruktorius] naikinamas " << vardas() << " (objektas " << this << ")\n";
}

void Studentas::skaiciuotiGalutini() {
	galutinis_ = 0.4 * vidurkis(paz_) + 0.6 * egzaminas_;
}

void studentoAntraste(std::ostream& out) {
	out << std::left << std::setw(plotis) << "Vardas" << "|";
	out << std::setw(utf8Plotis("Pavarde")) << "Pavarde" << "|";
	out << std::setw(plotis) << "Galutinis" << "|\n";
}

// Zmogus::spausdinti realizacija: viena lenteles eilute
void Studentas::spausdinti(std::ostream& out) const {
	out << std::left << std::setw(utf8Plotis(vardas())) << vardas() << "|";
	out << std::setw(utf8Plotis(pavarde())) << pavarde() << "|";
	out << std::right << std::setw(plotis) << galutinis_ << "|\n";
}

std::istream& operator>>(std::istream& in, Studentas& s) {
	std::string eilute;
	do {
		if (!std::getline(in, eilute)) return in;  // srauto pabaiga: getline pats nustato failbit
	} while (tuscia(eilute));                      // tuscios eilutes praleidziamos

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
