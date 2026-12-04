#include "demo.h"

#include <iostream>
#include <utility>

#include "studentas.h"

void demonstruotiRuleOfThree() {
	std::cout << "\n=== Rule of three demonstracija ===\n"
		<< "(kvadratiniuose skliaustuose rodoma, kuris specialusis metodas iskviestas)\n";
	Studentas::sekimas = true;
	{
		std::cout << "\n1) Sukuriamas originalas a:\n";
		Studentas a("Jonas", "Jonaitis", { 8, 9, 10 }, 9);
		a.skaiciuotiGalutini();

		std::cout << "\n2) Kopijavimo konstruktorius: Studentas b = a;\n";
		Studentas b = a;

		std::cout << "\n3) Keiciame kopija b - originalas a turi likti nepakites (gilioji kopija):\n";
		b.setVardas("Petras");
		b.pridetiPazymi(2);
		b.skaiciuotiGalutini();
		std::cout << "a: " << a << "b: " << b;

		std::cout << "\n4) Kopijavimo priskyrimo operatorius: c = a;\n";
		Studentas c;
		c = a;
		std::cout << "c: " << c;

		std::cout << "\n5) Priskyrimas sau (a = a) turi likti saugus:\n";
		const Studentas& nuoroda = a;
		a = nuoroda;
		std::cout << "a: " << a;

		std::cout << "\n6) Perkelimo konstruktorius: Studentas d = std::move(b);\n";
		Studentas d = std::move(b);
		std::cout << "d: " << d;

		std::cout << "\n7) Isejimas is bloko - kiekvienam objektui iskvieciamas destruktorius:\n";
	}
	Studentas::sekimas = false;
}
