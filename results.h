#pragma once
#include <ostream>
#include <string>
#include <vector>

struct Rezultatai {
	std::string konteineris;
	int strategija = 0;
	int dydis = 0;
	std::vector<double> nuskaitymai;
	std::vector<double> galutiniai;
	std::vector<double> rusiavimai;
	std::vector<double> dalijimai;
	std::vector<double> isvedimaiNuskriaustuku;
	std::vector<double> isvedimaiKietuku;
	std::vector<double> bendri;
};

void spausdintiLentele(std::ostream& out, const std::string& pavadinimas, const std::vector<Rezultatai>& visi);

void spausdintiPalyginima(std::ostream& out, const std::vector<Rezultatai>& visi);
