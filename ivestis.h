#pragma once
#include <vector>
#include "studentas.h"

std::vector<Studentas> rankinisIvedimas();
std::vector<Studentas> automatinisIvedimas();
std::vector<Studentas> ivestisIsFailo();

void studentuIsvestis(const std::vector<Studentas>& studentai);

void ruleOfThreeDemonstracija();

void abstraktiKlaseDemonstracija();
