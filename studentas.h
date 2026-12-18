#pragma once
#include <iosfwd>
#include <string>
#include <utility>
#include <vector>

#include "zmogus.h"

enum class Rusiuoti { vardas, pavarde, galutinis };
enum class Strategija { Pirma = 1, Antra = 2, Trecia = 3 };
constexpr double IslaikymoRiba = 5.0;

class Studentas : public Zmogus {
public:
	Studentas();

	Studentas(std::string vardas, std::string pavarde, std::vector<int> paz, int egzaminas);

	Studentas(const Studentas& kitas);
	Studentas(Studentas&& kitas) noexcept;
	Studentas& operator=(const Studentas& kitas);
	Studentas& operator=(Studentas&& kitas) noexcept;
	~Studentas() override;
	const std::vector<int>& pazymiai() const { return paz_; }
	int egzaminas() const { return egzaminas_; }
	double galutinis() const { return galutinis_; }

	void setPazymiai(std::vector<int> paz) { paz_ = std::move(paz); }
	void pridetiPazymi(int pazymys) { paz_.push_back(pazymys); }
	void setEgzaminas(int egzaminas) { egzaminas_ = egzaminas; }

	void skaiciuotiGalutini();

	void spausdinti(std::ostream& out) const override;
	std::string tipas() const override { return "Studentas"; }

	friend std::istream& operator>>(std::istream& in, Studentas& s);

	static void rodytiPranesimus(bool ijungta) { Zmogus::pranesimai = ijungta; }

private:
	std::vector<int> paz_;
	int egzaminas_;
	double galutinis_;
};

void studentoAntraste(std::ostream& out);
