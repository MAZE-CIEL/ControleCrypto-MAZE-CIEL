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

	size_t longueur = strlen(message);
	char messageClair[MAX];

	for (int cle = 1; cle <= 25; cle++)
	{
		for (size_t i = 0; i < longueur; i++)
		{
			char c = message[i];

			if (c >= 'A' && c <= 'Z')
			{
				int code = c - 'A';
				int nouveauCode = (code - cle + 26) % 26;
				messageClair[i] = nouveauCode + 'A';
			}
			else if (c >= 'a' && c <= 'z')
			{
				int code = c - 'a';
				int nouveauCode = (code - cle + 26) % 26;
				messageClair[i] = nouveauCode + 'a';
			}
			else
			{
				messageClair[i] = c;
			}
		}
		messageClair[longueur] = '\0';
		printf("%s\n", messageClair);
	}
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
	//decla
	char tabcCode7[] = { 0x64, 0x73, 0x66, 0x64, 0x3b, 0x6b, 0x66, 0x6f, 0x41, 0x2c, 0x2e, 0x69, 0x79, 0x65, 0x77, 0x72, 0x6b, 0x6c, 0x64, 0x4a, 0x4b, 0x44, 0x48, 0x53,0x55, 0x42 };
	char mdpChif[MAX];
	int seed = 0;
	int longueurMdp;

	longueurMdp = strlen(mdpChifH) / 2 - 1;

	seed = 10 * (mdpChifH[0] - '0') + (mdpChifH[1] - '0');
	cout << dec << " Seed:" << seed << endl;

	ConvertirHexChar(mdpChifH, mdpChif);

	cout << " Vous avez rentré le mdp chiffre suivant :";
	AfficherTabCharEnHexa(mdpChif);

	for (int ind = 1; ind < longueurMdp + 1; ind++) 
	{
		mdpClair[ind - 1] = mdpChif[ind] ^ tabcCode7[seed];
		seed++;
		seed %= 25;

	}
	mdpClair[longueurMdp] = 0;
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


