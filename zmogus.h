#pragma once
#include <iostream>
#include <string>
#include <utility>

// v1.5: abstrakti bazine klase. Aprasomi tik bendri zmogaus duomenys (vardas, pavarde).
// Klase abstrakti, nes turi GRYNAS VIRTUALIAS funkcijas (= 0): Zmogus objekto sukurti negalima,
// objektus galima gauti tik is isvestiniu klasiu (pvz. Studentas).
class Zmogus {
public:
	// Virtualus destruktorius: naikinant isvestinio tipo objekta per Zmogus rodykle,
	// iskvieciamas ir isvestines klases destruktorius.
	virtual ~Zmogus() {
		if (pranesimai) std::cout << "  [Zmogus destruktorius] " << vardas_ << "\n";
	}

	const std::string& vardas() const { return vardas_; }
	const std::string& pavarde() const { return pavarde_; }
	void setVardas(std::string vardas) { vardas_ = std::move(vardas); }
	void setPavarde(std::string pavarde) { pavarde_ = std::move(pavarde); }

	// Gryna virtuali funkcija: kiekviena isvestine klase pati nusprendzia, kaip isvedama.
	virtual void spausdinti(std::ostream& out) const = 0;
	// Gryna virtuali funkcija: isvestines klases tipo pavadinimas.
	virtual std::string tipas() const = 0;

	// Polimorfine isvestis: out << zmogus iskviecia isvestines klases spausdinti().
	friend std::ostream& operator<<(std::ostream& out, const Zmogus& z) {
		z.spausdinti(out);
		return out;
	}

	// Pranesimai konstruktoriuose / destruktoriuose (tik demonstracijai, pagal nutylejima isjungta).
	static inline bool pranesimai = false;

protected:
	// Konstruktoriai ir priskyrimo operatoriai apsaugoti (protected): juos gali naudoti tik isvestines klases,
	// o isoreje Zmogus kopijuoti ar kurti negalima (tai taip pat apsaugo nuo objektu "nupjovimo" - slicing).
	Zmogus() : vardas_(), pavarde_() {}

	Zmogus(std::string vardas, std::string pavarde)
		: vardas_(std::move(vardas)), pavarde_(std::move(pavarde)) {
		if (pranesimai) std::cout << "  [Zmogus konstruktorius] " << vardas_ << "\n";
	}

	Zmogus(const Zmogus& kitas) : vardas_(kitas.vardas_), pavarde_(kitas.pavarde_) {
		if (pranesimai) std::cout << "  [Zmogus kopijavimo konstruktorius] " << kitas.vardas_ << "\n";
	}

	Zmogus(Zmogus&& kitas) noexcept
		: vardas_(std::move(kitas.vardas_)), pavarde_(std::move(kitas.pavarde_)) {}

	Zmogus& operator=(const Zmogus& kitas) {
		if (pranesimai) std::cout << "  [Zmogus kopijavimo priskyrimas] " << kitas.vardas_ << "\n";
		if (this != &kitas) {
			vardas_ = kitas.vardas_;
			pavarde_ = kitas.pavarde_;
		}
		return *this;
	}

	Zmogus& operator=(Zmogus&& kitas) noexcept {
		if (this != &kitas) {
			vardas_ = std::move(kitas.vardas_);
			pavarde_ = std::move(kitas.pavarde_);
		}
		return *this;
	}

private:
	std::string vardas_;
	std::string pavarde_;
};
