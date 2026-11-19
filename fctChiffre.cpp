#include "fctChiffre.h"
#include <cstring>  // Pour strlen
#include<iostream>
using namespace std;

void ChiffreCesarC(const char* const messageClair, char* const messageChif, const int cle)
{
	/*
		Pour chaques caractères du message en claire
			déterminer le code 0-25 du char
			ajouter la clé et prendre le modulo 6
			déterminer ke caractère à partir du code 0-25
			ajouter le cher au message chiffré
		ajouter le char nul de fin de chaine
		Retourner le message chiffé
	*/

	int i = 0;
	while (messageClair[i] != 0 && i < MAX - 1) 
	{
		if (messageClair[i] != 0x20) { 

			messageChif[i] = (messageClair[i] - 'a' + cle) % 26 + 'a';
		}
		else {
			messageChif[i] = 0x20; // Conserve les espaces tels quels
		}
		i++;
	}
	messageChif[i] = '\0';


}

void DechiffreCesarC(const char* const messageChif, char* const messageClair, const int cle)
{
	/*
	Pour chaque caractère du message chiffré
		Si ce n'est pas un espace
			déterminer le code 0-25 au char
			soustraire la clé, ajouter 26 et prendre le modulo 26
			déterminer le caractère à partir du code 0-25
			ajouter le char au message en clair
		Sinon
			ajouter un espace au message en clair
	Ajouter le char nul de fin de chaîne
	Retourner le message en clair
	*/

	int i = 0;
	while (messageChif[i] != 0 && i < MAX - 1)
	{
		if (messageChif[i] != 0x20)
			messageClair[i] = (messageChif[i] - 'a' - cle + 26) % 26 + 'a';
		else
			messageClair[i] = 0x20;
		i++;
	}
	messageClair[i] = 0;

}

void ForceBruteC(const char* const message)
{
	/*
Pour chaque clé de 1 à 25
	Pour chaque caractère du message chiffré
		Si ce n'est pas un espace
			déterminer le code 0-25 au char
			soustraire la clé, ajouter 26 et prendre le modulo 26
			déterminer le caractère à partir du code 0-25
			ajouter le char au message en clair
		Sinon
			ajouter un espace au message en clair
	Ajouter le char nul de fin de chaîne
	Afficher le message en clair
*/
	
}


void AnalyseFreqC(const char* const messageChif)
{
	 /*
	Initialiser un tableau de 26 compteurs à 0
		Pour chaque caractère du message chiffré
		Si ce n'est pas un espace
		déterminer le code 0 - 25 au char
		incrémenter le compteur correspondant à ce code

		Déterminer l'indice (0-25) de la lettre ayant la fréquence maximale
		Calculer la clé en soustrayant le code de 'E' (4) à cet indice, ajouter 26 et prendre le modulo 26

		Appeler la fonction de chiffrement avec le message chiffré et(26 - clé) pour obtenir le message en clair
		Afficher le message en clair
	  */


}

string ChiffreCesarS(const string messageClair, const int cle)
{
	// Supplément
	return string();

}

string DechiffreCesarS(const string messageChif, const int cle)
{
	// Supplément
	return string();
}

void ForceBruteS(const string message)
{
	// Supplément

}

void AnalyseFreqS(const string messageChif)
{
	// Supplément

}

void MasqueJetable(const char* const messageIn, const char* const masque, char* const messageOut)
{
	// A completer

}

void ChiffreVigenere(const char* const messageClair, char* const messageChif, const char* const cle)
{
	// A completer

}

void DechiffreVigenere(const char* const messageChif, char* const messageClair, const char* const cle)
{
	// A completer

}

void DechiffreCode7(const char* const mdpChifH, char* const mdpClair)
{
	// A completer

}

/////////////////////////////////////////////////////////////

void AfficherTabCharEnHexa(const char* const tabChar)
{
	for (unsigned int ind = 0; ind < strlen(tabChar); ind++)
	{
		if ((unsigned char)tabChar[ind] < 0x10) cout << 0;
		cout << hex << (unsigned int)(unsigned char)tabChar[ind] << " ";
	}
	cout << endl;
}

void ConvertirHexChar(const char* const tabH, char* const tabO)
{
	for (unsigned int ind = 0; ind < strlen(tabH) / 2; ind++)
	{
		tabO[ind] = 16 * ((tabH[2 * ind] >= 'A') ? (tabH[2 * ind] - 'A' + 10) : (tabH[2 * ind] - '0')) +
			((tabH[2 * ind + 1] >= 'A') ? (tabH[2 * ind + 1] - 'A' + 10) : (tabH[2 * ind + 1] - '0'));
	}
	tabO[strlen(tabH) / 2] = 0;
	return;
}


