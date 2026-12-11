#include "ivestis.h"

#include <algorithm>
#include <chrono>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <memory>
#include <random>
#include <sstream>
#include <string>
#include <type_traits>

#include "failai.h"
#include "konteineriai.h"
#include "utils.h"

namespace {
	constexpr size_t RODOMA_EKRANE = 20;

	void spausdintiBusena(const char* pavadinimas, const Studentas& s) {
		std::cout << "   " << pavadinimas << ": " << s.vardas() << " " << s.pavarde()
			<< ", pazymiu: " << s.pazymiai().size() << ", galutinis: " << s.galutinis()
			<< ", objektas " << &s << ", pazymiu atmintis " << static_cast<const void*>(s.pazymiai().data()) << "\n";
	}
}

// 1) Rankinis ivedimas: std::cin >> Studentas
std::vector<Studentas> rankinisIvedimas() {
	std::vector<Studentas> studentai;
	std::cout << "\nIveskite studenta VIENOJE eiluteje: Vardas Pavarde nd1 nd2 ... egzaminas\n"
		<< "(pazymiai nuo " << min_paz << " iki " << max_paz << ", paskutinis skaicius yra egzamino pazymys)\n"
		<< "Pavyzdys: Jonas Jonaitis 8 9 10 7 9\n";
	while (true) {
		std::cout << "Studentas: ";
		Studentas s;
		if (std::cin >> s) {
			studentai.push_back(std::move(s));
		}
		else if (std::cin.eof()) {
			break;
		}
		else {
			std::cin.clear();
			std::cout << "Neteisingas formatas. Reikia: Vardas Pavarde nd1 ... egzaminas (pazymiai " << min_paz << "-" << max_paz << ").\n";
			continue;
		}
		if (!taipArNe("Ar ivesti dar viena studenta? [y/n] ")) break;
	}
	return studentai;
}

// 2) Automatinis ivedimas: atsitiktinai sugeneruota eilute nuskaitoma per std::istringstream >> Studentas
std::vector<Studentas> automatinisIvedimas() {
	const int kiekis = ivestiSkaiciu("Kiek studentu sugeneruoti? (1-50): ", 1, 50);
	const auto seed = std::chrono::high_resolution_clock::now().time_since_epoch().count();
	std::mt19937 gen(static_cast<std::mt19937::result_type>(seed));
	std::uniform_int_distribution<int> pazDist(min_paz, max_paz);
	std::uniform_int_distribution<int> ndDist(1, 8);

	std::vector<Studentas> studentai;
	for (int i = 1; i <= kiekis; i++) {
		std::ostringstream eilute;
		eilute << "Vardenis" << i << " Pavardenis" << i;
		const int nd = ndDist(gen);
		for (int j = 0; j < nd; j++) eilute << " " << pazDist(gen);
		eilute << " " << pazDist(gen);  // egzaminas

		std::istringstream srautas(eilute.str());
		Studentas s;
		if (srautas >> s) {
			std::cout << "Sugeneruota eilute: " << eilute.str() << "\n";
			studentai.push_back(std::move(s));
		}
	}
	return studentai;
}

// 3) Ivestis is failo: std::ifstream >> Studentas
std::vector<Studentas> ivestisIsFailo() {
	const std::string numatytasis = failoPavadinimas("kursiokai", 1000);
	std::cout << "Failo pavadinimas (Enter = " << numatytasis << ", sugeneruojamas jei jo nera): ";
	std::string pavadinimas;
	std::getline(std::cin, pavadinimas);
	if (pavadinimas.empty()) {
		pavadinimas = numatytasis;
		if (!std::ifstream(pavadinimas)) generuotiFaila(1000);
	}

	std::ifstream failas(pavadinimas);
	if (!failas) {
		std::cout << "Nepavyko atidaryti failo " << pavadinimas << "\n";
		return {};
	}

	std::string antraste;
	std::getline(failas, antraste);  // pirma eilute yra lenteles antraste (Vardas Pavarde Nd1 ... Egzaminas)

	std::vector<Studentas> studentai;
	Studentas s;
	while (failas >> s) studentai.push_back(s);
	if (!failas.eof()) {
		std::cout << "Perspejimas: neteisinga eilute po " << studentai.size() << " nuskaitytu studentu, skaitymas sustabdytas.\n";
	}
	std::cout << "Nuskaityta studentu: " << studentai.size() << "\n";
	return studentai;
}

// Isvestis: ekranas (std::cout << Studentas) ir failas (std::ofstream << Studentas)
void studentuIsvestis(const std::vector<Studentas>& studentai) {
	if (studentai.empty()) {
		std::cout << "Nera studentu, ko isvesti.\n";
		return;
	}
	std::cout << std::fixed << std::setprecision(2) << "\n";
	studentoAntraste(std::cout);
	const size_t rodyti = std::min(studentai.size(), RODOMA_EKRANE);
	for (size_t i = 0; i < rodyti; i++) std::cout << studentai[i];
	if (studentai.size() > rodyti) {
		std::cout << "... rodoma " << rodyti << " is " << studentai.size() << " studentu\n";
	}

	if (taipArNe("Ar irasyti visus studentus i faila studentai_isvestis.txt? [y/n] ")) {
		isvestiStudentus(studentai, "studentai_isvestis.txt");
		std::cout << "Irasyta studentu: " << studentai.size() << " i studentai_isvestis.txt\n";
	}
}

void ruleOfThreeDemonstracija() {
	std::cout << std::fixed << std::setprecision(2);
	std::cout << "\n=== Rule of three demonstracija (Zmogus = bazine klase, Studentas = isvestine) ===\n"
		<< "Kuriant pirma vykdomas Zmogus konstruktorius, po to Studentas; naikinant atvirkstine tvarka.\n";
	Studentas::rodytiPranesimus(true);
	{
		std::cout << "\n1) Konstruktorius su parametrais: Studentas a(\"Jonas\", \"Jonaitis\", {8, 9, 10}, 9)\n";
		Studentas a("Jonas", "Jonaitis", { 8, 9, 10 }, 9);
		a.skaiciuotiGalutini();

		std::cout << "\n2) Kopijavimo konstruktorius: Studentas b = a;  (tada keiciame tik b)\n";
		Studentas b = a;
		b.setVardas("Petras");
		b.pridetiPazymi(1);
		b.skaiciuotiGalutini();
		spausdintiBusena("a", a);
		spausdintiBusena("b", b);
		std::cout << "   -> a nepasikeite, o pazymiu atmintis skiriasi: tai gilioji kopija.\n";

		std::cout << "\n3) Kopijavimo priskyrimo operatorius: c = a;  (c pries tai buvo kitas studentas)\n";
		Studentas c("Ona", "Onaite", { 5 }, 5);
		c = a;
		spausdintiBusena("c", c);
		std::cout << "   -> c dabar turi a duomenis, bet savo atminti.\n";

		std::cout << "\n4) Savaiminis priskyrimas: c = c;  (apsauga if (this != &kitas))\n";
		c = c;
		spausdintiBusena("c", c);

		std::cout << "\n5) Destruktoriai: baigiasi blokas, objektai naikinami atvirkstine kurimo tvarka (c, b, a)\n";
	}
	Studentas::rodytiPranesimus(false);
	std::cout << "\nDemonstracija baigta.\n";
}

void abstraktiKlaseDemonstracija() {
	std::cout << "\n=== Abstrakti bazine klase Zmogus ===\n" << std::boolalpha;
	std::cout << "std::is_abstract_v<Zmogus>                    = " << std::is_abstract_v<Zmogus> << "   (turi gryna virtualia funkcija)\n";
	std::cout << "std::is_default_constructible_v<Zmogus>       = " << std::is_default_constructible_v<Zmogus> << "  (Zmogus z; negalima)\n";
	std::cout << "std::is_constructible_v<Zmogus, string, string> = " << std::is_constructible_v<Zmogus, std::string, std::string> << "  (Zmogus z(\"Jonas\", \"Jonaitis\"); negalima)\n";
	std::cout << "std::is_copy_constructible_v<Zmogus>          = " << std::is_copy_constructible_v<Zmogus> << "  (kopijuoti negalima)\n";
	std::cout << "std::is_base_of_v<Zmogus, Studentas>          = " << std::is_base_of_v<Zmogus, Studentas> << "   (Studentas yra isvestine klase)\n";
	std::cout << "std::is_abstract_v<Studentas>                 = " << std::is_abstract_v<Studentas> << "  (Studentas realizuoja visas grynas virtualias funkcijas)\n";
	std::cout << "std::is_default_constructible_v<Studentas>    = " << std::is_default_constructible_v<Studentas> << "   (Studentas objektus kurti galima)\n";
	std::cout << "\nPabandykite (kompiliatorius atmes) irasyti bet kurioje funkcijoje:\n"
		<< "    Zmogus z;                      // klaida: negalima sukurti abstrakcios klases objekto\n"
		<< "    Zmogus* p = new Zmogus();      // ta pati klaida\n";

	std::cout << "\nPolimorfizmas: Studentas laikomas per rodykle i Zmogus (pranesimai ijungti)\n";
	Studentas::rodytiPranesimus(true);
	{
		std::unique_ptr<Zmogus> zmogus = std::make_unique<Studentas>("Jonas", "Jonaitis", std::vector<int>{ 8, 9, 10 }, 9);
		static_cast<Studentas&>(*zmogus).skaiciuotiGalutini();
		std::cout << "\nzmogus->tipas() = " << zmogus->tipas() << "   (virtuali funkcija iskviecia Studentas versija)\n";
		std::cout << std::fixed << std::setprecision(2);
		studentoAntraste(std::cout);
		std::cout << *zmogus;  // Zmogus operator<< -> virtualus spausdinti() -> Studentas eilute
		std::cout << "\nNaikinama per Zmogus rodykle: virtualus destruktorius iskviecia abu destruktorius:\n";
	}
	Studentas::rodytiPranesimus(false);
	std::cout << "\nDemonstracija baigta.\n";
}
