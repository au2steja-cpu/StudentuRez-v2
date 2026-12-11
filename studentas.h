#pragma once
#include <iosfwd>
#include <string>
#include <utility>
#include <vector>

enum class Rusiuoti { vardas, pavarde, galutinis };
enum class Strategija { Pirma = 1, Antra = 2, Trecia = 3 };
constexpr double IslaikymoRiba = 5.0;

class Studentas {
public:
	Studentas();
	Studentas(std::string vardas, std::string pavarde, std::vector<int> paz, int egzaminas);
	Studentas(const Studentas& kitas);
	Studentas(Studentas&& kitas) noexcept;
	Studentas& operator=(const Studentas& kitas);
	Studentas& operator=(Studentas&& kitas) noexcept;
	~Studentas();

	const std::string& vardas() const { return vardas_; }
	const std::string& pavarde() const { return pavarde_; }
	const std::vector<int>& pazymiai() const { return paz_; }
	int egzaminas() const { return egzaminas_; }
	double galutinis() const { return galutinis_; }

	void setVardas(std::string vardas) { vardas_ = std::move(vardas); }
	void setPavarde(std::string pavarde) { pavarde_ = std::move(pavarde); }
	void setPazymiai(std::vector<int> paz) { paz_ = std::move(paz); }
	void pridetiPazymi(int pazymys) { paz_.push_back(pazymys); }
	void setEgzaminas(int egzaminas) { egzaminas_ = egzaminas; }

	void skaiciuotiGalutini();

	friend std::ostream& operator<<(std::ostream& out, const Studentas& s);

	friend std::istream& operator>>(std::istream& in, Studentas& s);

	static void rodytiPranesimus(bool ijungta) { pranesimai_ = ijungta; }

private:
	static inline bool pranesimai_ = false;
	std::string vardas_;
	std::string pavarde_;
	std::vector<int> paz_;
	int egzaminas_;
	double galutinis_;
};

void studentoAntraste(std::ostream& out);
