// jeu_plus_ou_moins.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <random>

int main()
{
	int continuer = 1;
	int BestScore = 0;
	int Score = 0;
	int coup = 0;
	int multiplicateur = 0;
	int essais = 0;
	while (continuer == 1) {
		std::random_device rd;
		std::default_random_engine eng(rd());
		std::uniform_int_distribution<int> distr(1, 100);
		int nombre = distr(eng);
		int dificulte = 0;
		std::cout << "choisi une difficulte \n";
		std::cout << "1 -> 15 essais \n" << "2 -> 10 essais \n" << "3 -> 5 essais \n";
		std::cin >> dificulte;
		int rep = 0;
		std::cout << "choisi un nombre \n";
		std::cin >> rep;
		if (dificulte == 1) {
			essais = essais + 15;
			multiplicateur = 1;
			while (essais > 0 && rep != nombre) {
				if (rep > 100 || rep < 1) {
					std::cout << "Tu es hors intervale, tu perd 2 essais";
					essais = essais - 2;
				}
				if (rep > nombre) {
					essais--;
					std::cout << "Plus petit \n";
					std::cin >> rep;
				}
				else {
					essais--;
					std::cout << "Plus grand \n";
					std::cin >> rep;
				}
			}
		}
		if (dificulte == 2) {
			essais = essais + 10;
			multiplicateur = 2;
			while (essais > 0 && rep != nombre) {
				if (rep > 100 || rep < 1) {
					std::cout << "Tu es hors intervale, tu perd 2 essais";
					essais = essais - 2;
				}
				if (rep > nombre) {
					essais--;
					std::cout << "Plus petit \n";
					std::cin >> rep;
				}
				else {
					essais--;
					std::cout << "Plus grand \n";
					std::cin >> rep;
				}
			}
		}
		if (dificulte == 3) {
			essais = essais + 5;
			multiplicateur = 3;
			while (essais > 0 && rep != nombre) {
				if (rep > 100 || rep < 1) {
					std::cout << "Tu es hors intervale, tu perd 2 essais";
					essais = essais - 2;
				}
				if (rep > nombre) {
					essais--;
					std::cout << "Plus petit \n";
					std::cin >> rep;
				}
				else {
					essais--;
					std::cout << "Plus grand \n";
					std::cin >> rep;
				}
			}
		}
		if (rep == nombre) {
			Score = coup * multiplicateur;
			std::cout << "Gagné \n";
			if (Score > BestScore) {
				BestScore = Score;
				std::cout << "Bravo tu as battu le Best Score \n";	
			}
		}
		else {
			std::cout << "Perdu \n";
			Score = 0;
			coup = 0;
		}
		std::cout << "Veux-tu rejouer : \n";
		std::cout << "oui -> 1 \n" << "non -> 2 \n";
		std::cin >> continuer;
	}
}

