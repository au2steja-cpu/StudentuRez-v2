#pragma once

#include <cstddef>

inline double studentu_galutinis(const int* pazymiai, std::size_t kiekis, int egzaminas) {
	double pazymiuVidurkis = 0.0;

	if (kiekis > 0 && pazymiai != nullptr) {
		for (std::size_t i = 0; i < kiekis; ++i) {
			pazymiuVidurkis += pazymiai[i];
		}
		pazymiuVidurkis /= static_cast<double>(kiekis);
	}

	return 0.4 * pazymiuVidurkis + 0.6 * egzaminas;
}

inline const char* studentu_versija() {
	return "1.0";
}
