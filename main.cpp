#include <exception>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <list>
#include <string>
#include <vector>
#ifdef _WIN32
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#endif

#include "benchmark.h"
#include "failai.h"
#include "ivestis.h"
#include "results.h"
0.4 * homework_average + 0.6 * exam
#include "studentas.h"
#include "timer.h"
#include "utils.h"

namespace {
#ifdef _WIN32
	void palaukitiPabaigoje() {
		DWORD procesai[2];
		if (GetConsoleProcessList(procesai, 2) == 1) {
			std::cout << "\nPaspauskite Enter, kad uzdarytumete langa...";
			std::cin.clear();
			std::string eilute;
			std::getline(std::cin, eilute);
		}
	}
#endif

	void testavimas(int maxFailas, int kartai) {
		constexpr int MINFAILAS = 1000;

		std::cout << "Pagal ka rusiuoti isvesties failus?\n"
			<< "[0] - Varda\n[1] - Pavarde\n[2] - Galutini bala\n";
		const auto rusiuoti = static_cast<Rusiuoti>(ivestiSkaiciu("Pasirinkimas: ", 0, 2));

		if (!arFailaiEgzistuoja(MINFAILAS, maxFailas) || taipArNe("Ar generuoti naujus failus? [y/n] ")) {
			Timer visas;
			for (int i = MINFAILAS; i <= maxFailas; i *= 10) {
				Timer t;
				generuotiFaila(i);
				std::cout << "  Generavimas uztruko: " << t.elapsed() << " s\n";
			}
			std::cout << "Visu failu generavimas uztruko: " << visas.elapsed() << " s\n\n";
		}

		std::vector<Rezultatai> visi;
		std::vector<Rezultatai> rezVector[3], rezList[3];
		for (int i = MINFAILAS; i <= maxFailas; i *= 10) {
			for (Strategija str : { Strategija::Pirma, Strategija::Antra, Strategija::Trecia }) {
				const int n = static_cast<int>(str) - 1;
				rezVector[n].push_back(testuotiFaila<std::vector<Studentas>>(i, kartai, rusiuoti, str));
				rezList[n].push_back(testuotiFaila<std::list<Studentas>>(i, kartai, rusiuoti, str));
				visi.push_back(rezVector[n].back());
				visi.push_back(rezList[n].back());
			}
		}

		std::ofstream out("rezultatai.md");
		for (int n = 0; n < 3; n++) {
			spausdintiLentele(out, "std::vector, " + std::to_string(n + 1) + " strategija", rezVector[n]);
			spausdintiLentele(out, "std::list, " + std::to_string(n + 1) + " strategija", rezList[n]);
		}
		spausdintiPalyginima(out, visi);
		std::cout << "\nRezultatu lenteles irasytos i rezultatai.md\n";
	}
}

int main(int argc, char* argv[]) {
#ifdef _WIN32
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
#endif
	int maxFailas = 10000000;
	int kartai = 3;
	try {
		if (argc > 1) maxFailas = std::stoi(argv[1]);
		if (argc > 2) kartai = std::stoi(argv[2]);
	}
	catch (const std::exception&) {
		std::cerr << "Naudojimas: StudentuRezultatai [maksimalus failo dydis >= 1000] [kartu skaicius >= 1]\n";
		return 1;
	}
	if (maxFailas < 1000 || kartai < 1) {
		std::cerr << "Naudojimas: StudentuRezultatai [maksimalus failo dydis >= 1000] [kartu skaicius >= 1]\n";
		return 1;
	}
	std::cout << std::fixed << std::setprecision(3);

	std::cout << "--- Studentu rezultatai v3.0 (skaiciavimu DLL v" << studentu_versija() << ") ---\n"
		<< "[1] - Rankinis ivedimas (klaviatura, operator>>)\n"
		<< "[2] - Automatinis ivedimas (sugeneruoti studentai, operator>>)\n"
		<< "[3] - Ivestis is failo (operator>>)\n"
		<< "[4] - Rule of three demonstracija\n"
		<< "[5] - Abstrakti klase Zmogus (demonstracija)\n"
		<< "[6] - Konteineriu testavimas (vector vs list, 1-3 strategijos)\n"
		<< "[0] - Iseiti\n";
	switch (ivestiSkaiciu("Pasirinkite programos rezima: ", 0, 6)) {
	case 1: studentuIsvestis(rankinisIvedimas()); break;
	case 2: studentuIsvestis(automatinisIvedimas()); break;
	case 3: studentuIsvestis(ivestisIsFailo()); break;
	case 4: ruleOfThreeDemonstracija(); break;
	case 5: abstraktiKlaseDemonstracija(); break;
	case 6: testavimas(maxFailas, kartai); break;
	default: break;
	}
#ifdef _WIN32
	palaukitiPabaigoje();
#endif
}
