#pragma once
#include <vector>

#include "studentas.h"

// Ivestis (visi trys budai naudoja Studentas operator>>):
std::vector<Studentas> rankinisIvedimas();      // is klaviaturos (std::cin >> s)
std::vector<Studentas> automatinisIvedimas();   // sugeneruotos eilutes (std::istringstream >> s)
std::vector<Studentas> ivestisIsFailo();        // is failo (std::ifstream >> s)

// Isvestis (visi budai naudoja Studentas operator<<): i ekrana (std::cout) ir, pasirinkus, i faila (std::ofstream)
void studentuIsvestis(const std::vector<Studentas>& studentai);

// Rule of three demonstracija: konstruktorius, kopijavimo konstruktorius, kopijavimo priskyrimas, destruktorius
void ruleOfThreeDemonstracija();

// v1.5: abstrakcios bazines klases Zmogus demonstracija (objekto sukurti negalima, polimorfizmas, virtualus destruktorius)
void abstraktiKlaseDemonstracija();
