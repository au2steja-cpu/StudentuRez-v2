#pragma once
#include <iosfwd>
#include <string>
#include <utility>
#include <vector>

#include "zmogus.h"

enum class Rusiuoti { vardas, pavarde, galutinis };
enum class Strategija { Pirma = 1, Antra = 2, Trecia = 3 };
constexpr double IslaikymoRiba = 5.0;

// v1.5: Studentas yra isvestine (derived) klase is abstrakcios bazines klases Zmogus.
// Vardas ir pavarde saugomi bazineje klaseje, studentui budingi duomenys (pazymiai, egzaminas, galutinis) - cia.
// v1.2 Rule of three (kopijavimo konstruktorius, kopijavimo priskyrimas, destruktorius) islieka
// ir kviecia atitinkamus bazines klases metodus.
class Studentas : public Zmogus {
public:
	// --- konstruktoriai, priskyrimo operatoriai, destruktorius ---
	Studentas();
	Studentas(std::string vardas, std::string pavarde, std::vector<int> paz, int egzaminas);
	Studentas(const Studentas& kitas);
	Studentas(Studentas&& kitas) noexcept;
	Studentas& operator=(const Studentas& kitas);
	Studentas& operator=(Studentas&& kitas) noexcept;
	~Studentas() override;

	// --- get'eriai (vardas() ir pavarde() paveldeti is Zmogus) ---
	const std::vector<int>& pazymiai() const { return paz_; }
	int egzaminas() const { return egzaminas_; }
	double galutinis() const { return galutinis_; }

	// --- set'eriai (setVardas() ir setPavarde() paveldeti is Zmogus) ---
	void setPazymiai(std::vector<int> paz) { paz_ = std::move(paz); }
	void pridetiPazymi(int pazymys) { paz_.push_back(pazymys); }
	void setEgzaminas(int egzaminas) { egzaminas_ = egzaminas; }

	// galutinis = 0.4 * namu darbu vidurkis + 0.6 * egzaminas
	void skaiciuotiGalutini();

	// Zmogus gryniu virtualiu funkciju realizacija
	void spausdinti(std::ostream& out) const override;   // viena lenteles eilute "vardas|pavarde|galutinis|"
	std::string tipas() const override { return "Studentas"; }

	// Isvestis (std::cout << studentas, std::ofstream << studentas) veikia per Zmogus operator<<,
	// kuris iskviecia spausdinti().

	// Ivestis is bet kurio srauto (klaviaturos, failo, std::istringstream): nuskaitoma viena netuscia eilute
	// "Vardas Pavarde nd1 nd2 ... ndN egzaminas" (pazymiai nuo 0 iki 10, paskutinis skaicius yra egzaminas).
	// Eilutei neatitinkant formato, nustatomas failbit, o studentas lieka nepakitęs.
	friend std::istream& operator>>(std::istream& in, Studentas& s);

	// Rule of three demonstracijai: kai ijungta, bazines ir isvestines klases konstruktoriai, kopijavimo
	// konstruktorius, kopijavimo priskyrimas ir destruktoriai isveda pranesimus. Pagal nutylejima isjungta.
	static void rodytiPranesimus(bool ijungta) { Zmogus::pranesimai = ijungta; }

private:
	std::vector<int> paz_;
	int egzaminas_;
	double galutinis_;
};

// Lenteles antraste, tinkanti prie spausdinti() eiluciu
void studentoAntraste(std::ostream& out);
