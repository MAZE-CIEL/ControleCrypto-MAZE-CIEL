/// @file Crypto.cpp 
/// @brief STS CIEL Branly Module Cyber sur la cryptographie
/// @details Pour GitHub Classroom
/// @author Mazet
/// @version 0.2 - Visual Studio 2022
/// @date 30/10/2026

#include <iostream>
#include "fctChiffre.h"

using namespace std;

int main()
{
	std::locale::global(std::locale("fr-FR"));		// pour les accents
	// Déclarion des variables
	char choix = '1';
	char masqueC[MAX];		// masque utilisé (chaine de char)
	char mesClairC[MAX];	// message (chaine de char) 
	char mesChifC[MAX];		// message chiffré (chaine de char)
	int cle=0;				// Clé
	size_t tailleMessage=0;	// taille d'un message en string
	
	cin.ignore(); // Vide le tampon après la saisie précédente (ex: clé ou choix)
	cin.getline(mesClairC, sizeof(mesClairC));


	// Menu
	
		// A completer

	return EXIT_SUCCESS;
}