#pragma once
#include <vector>

#include "studentas.h"
std::vector<Studentas> rankinisIvedimas();
std::vector<Studentas> automatinisIvedimas();
std::vector<Studentas> ivestisIsFailo();
void studentuIsvestis(const std::vector<Studentas>& studentai);

/// Rule of three demonstracija: konstruktorius, kopijavimo konstruktorius, kopijavimo priskyrimas, destruktoriai.
void ruleOfThreeDemonstracija();

/// Abstrakčios bazinės klasės @ref Zmogus demonstracija (objekto sukurti negalima, polimorfizmas, virtualus destruktorius).
void abstraktiKlaseDemonstracija();
