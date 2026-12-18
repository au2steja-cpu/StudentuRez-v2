#include "ivestis.h"

#include <algorithm>
#include <iomanip>
#include <iostream>
#include <random>
#include <sstream>
#include <string>

#include "konteineriai.h"
#include "utils.h"

namespace {
	void spausdintiSuAdresais(const std::string& pavadinimas, const auto& grupe) {
		std::cout << "\n=== " << pavadinimas << " (elementu: " << grupe.size() << ") ===\n";
		std::cout << std::left << std::setw(utf8Plotis("Vardas")) << "Vardas"
			<< std::setw(utf8Plotis("Pavarde")) << "Pavarde"
			<< std::setw(12) << "Galutinis" << "Adresas\n";
		std::cout << std::fixed << std::setprecision(2);
		for (const Studentas& s : grupe) {
			std::cout << std::left << std::setw(utf8Plotis(s.vardas())) << s.vardas()
				<< std::setw(utf8Plotis(s.pavarde())) << s.pavarde()
				<< std::setw(12) << s.galutinis()
				<< static_cast<const void*>(&s) << "\n";
		}
	}

	
	void isvestiRezultatus(const std::vector<Studentas>& grupe, size_t rodytiEkrane) {
		std::cout << "\n--- Isvestis i ekrana (operator<< su std::cout) ---\n";
		const size_t kiek = std::min(rodytiEkrane, grupe.size());
		const std::vector<Studentas> pradzia(grupe.begin(), grupe.begin() + static_cast<std::ptrdiff_t>(kiek));
		isvestiStudentus(pradzia, std::cout);
		if (kiek < grupe.size()) {
			std::cout << "... (rodoma pirmieji " << kiek << " is " << grupe.size() << ")\n";
		}
		if (taipArNe("Ar irasyti visus studentus i faila studentai_isvestis.txt? [y/n] ")) {
			isvestiStudentus(grupe, "studentai_isvestis.txt");
			std::cout << "Irasyta i studentai_isvestis.txt\n";
		}
	}
}

void rankinisIvedimas() {
	std::vector<Studentas> vec;
	std::list<Studentas> lst;

	do {
		Studentas s;
		if (!(std::cin>> s)) break;  
		vec.push_back(s);
		lst.push_back(std::move(s));
	} while (taipArNe("Ar ivesti dar viena studenta? [y/n] "));

	spausdintiSuAdresais("std::vector", vec);
	spausdintiSuAdresais("std::list", lst);
	std::cout << "\nPastaba: std::vector elementai guli vienas salia kito (adresu skirtumas = sizeof(Studentas) = "
		<< sizeof(Studentas) << " B), o std::list elementai issklaidyti atmintyje (kiekvienas mazgas "
		<< "alokuojamas atskirai).\n";
	isvestiRezultatus(vec, 20);
}

void automatinisIvedimas() {
	const int n = ivestiSkaiciu("Kiek studentu sugeneruoti (1-1000): ", 1, 1000);

	
	std::mt19937 gen(std::random_device{}());
	std::uniform_int_distribution<int> ndKiekis(1, 10), pazymys(1, 10);
	std::ostringstream tekstas;
	for (int i = 1; i <= n; i++) {
		tekstas << "Vardenis" << i << " Pavardenis" << i;
		const int nd = ndKiekis(gen);
		for (int j = 0; j < nd + 1; j++) tekstas << ' ' << pazymys(gen);  
		tekstas << '\n';
	}

	std::istringstream srautas(tekstas.str());
	std::vector<Studentas> studentai;
	Studentas s;
	while (srautas >> s)
    studentai.push_back(std::move(s));

	std::cout << "Sugeneruota ir nuskaityta studentu: " << studentai.size() << "\n";
	isvestiRezultatus(studentai, 20);
}

static void ivedimasIsFailo() {
	std::string failas;
	std::cout << "Failo pavadinimas (pvz. kursiokai1000.txt): ";
	std::getline(std::cin >> std::ws, failas);

	std::vector<Studentas> studentai;
	try {
		nuskaitytiStudentus(studentai, failas);  
	}
	catch (const std::exception& e) {
		std::cout << "Klaida: " << e.what() << "\n";
		return;
	}
	std::cout << "Is failo nuskaityta studentu: " << studentai.size() << "\n";
	isvestiRezultatus(studentai, 20);
}
