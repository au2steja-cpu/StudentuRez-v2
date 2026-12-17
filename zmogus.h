#pragma once
#include <iostream>
#include <string>
#include <utility>

class Zmogus {
public:
	/// Virtualus destruktorius: naikinant per `Zmogus` rodyklę, iškviečiamas ir išvestinės klasės destruktorius.
	virtual ~Zmogus() {
		if (pranesimai) std::cout << "  [Zmogus destruktorius] " << vardas_ << "\n";
	}

	const std::string& vardas() const { return vardas_; }
	const std::string& pavarde() const { return pavarde_; }
	void setVardas(std::string vardas) { vardas_ = std::move(vardas); }
	void setPavarde(std::string pavarde) { pavarde_ = std::move(pavarde); }

	virtual void spausdinti(std::ostream& out) const = 0;
	virtual std::string tipas() const = 0;

	friend std::ostream& operator<<(std::ostream& out, const Zmogus& z) {
		z.spausdinti(out);
		return out;
	}

	/// Pranešimai konstruktoriuose ir destruktoriuose (tik demonstracijai, pagal nutylėjimą išjungta).
	static inline bool pranesimai = false;

protected:
	/// Numatytasis konstruktorius (tik išvestinėms klasėms).
	Zmogus() : vardas_(), pavarde_() {}

	/// Konstruktorius su parametrais (tik išvestinėms klasėms).
	Zmogus(std::string vardas, std::string pavarde)
		: vardas_(std::move(vardas)), pavarde_(std::move(pavarde)) {
		if (pranesimai) std::cout << "  [Zmogus konstruktorius] " << vardas_ << "\n";
	}

	/// Kopijavimo konstruktorius (tik išvestinėms klasėms).
	Zmogus(const Zmogus& kitas) : vardas_(kitas.vardas_), pavarde_(kitas.pavarde_) {
		if (pranesimai) std::cout << "  [Zmogus kopijavimo konstruktorius] " << kitas.vardas_ << "\n";
	}

	/// Perkėlimo konstruktorius (tik išvestinėms klasėms).
	Zmogus(Zmogus&& kitas) noexcept
		: vardas_(std::move(kitas.vardas_)), pavarde_(std::move(kitas.pavarde_)) {
	}

	/// Kopijavimo priskyrimo operatorius (tik išvestinėms klasėms).
	Zmogus& operator=(const Zmogus& kitas) {
		if (pranesimai) std::cout << "  [Zmogus kopijavimo priskyrimas] " << kitas.vardas_ << "\n";
		if (this != &kitas) {
			vardas_ = kitas.vardas_;
			pavarde_ = kitas.pavarde_;
		}
		return *this;
	}

	/// Perkėlimo priskyrimo operatorius (tik išvestinėms klasėms).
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
