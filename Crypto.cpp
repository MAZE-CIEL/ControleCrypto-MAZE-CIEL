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
    std::locale::global(std::locale("fr-FR")); // pour les accents
    // Déclaration des variables
    char choix = '1';
    char masqueC[MAX];        // masque utilisé (chaine de char)
    char mesClairC[MAX];      // message (chaine de char)
    char mesChifC[MAX];       // message chiffré (chaine de char)
    int cle = 0;              // Clé
    size_t tailleMessage = 0; // taille d'un message en string

    // Menu
    do {
        cout << "\n=== MENU CRYPTOGRAPHIE ===" << endl;
        cout << "1 - Chiffrer un message (Cesar C)" << endl;
        cout << "2 - Dechiffrer un message (Cesar C)" << endl;
        cout << "3 - Attaque force brute (Cesar C)" << endl;
        cout << "4 - Dechiffrer un mot de passe (Code 7)" << endl;
        cout << "0 - Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        if (choix == '1') {
            cout << "Entrez la cle : ";
            cin >> cle;
            cin.ignore(); // Vide le tampon après la saisie de la clé

            cout << "Entrez le message en clair : ";
            cin.getline(mesClairC, sizeof(mesClairC));

            ChiffreCesarC(mesClairC, mesChifC, cle);
            cout << "Message chiffre : " << mesChifC << endl;
        }
        else if (choix == '2') {
            cout << "Entrez la cle : ";
            cin >> cle;
            cin.ignore(); // Vide le tampon après la saisie de la clé

            cout << "Entrez le message chiffre : ";
            cin.getline(mesChifC, sizeof(mesChifC));

            DechiffreCesarC(mesChifC, mesClairC, cle);
            cout << "Message en clair : " << mesClairC << endl;
        }
        else if (choix == '3') {
            cin.ignore(); // Indispensable pour vider le tampon après "cin >> choix"
            cout << "Entrez le message chiffre : ";
            cin.getline(mesChifC, sizeof(mesChifC));

            cout << "Resultats de l'attaque par force brute :" << endl;
            ForceBruteC(mesChifC);
        }
        else if (choix == '4') {
            cin.ignore(); // Indispensable pour vider le tampon après "cin >> choix"
            cout << "Entrez le mot de passe chiffre en hexa : ";
            cin.getline(mesChifC, sizeof(mesChifC));

            DechiffreCode7(mesChifC, mesClairC);
            cout << "Mot de passe en clair : " << mesClairC << endl; 
        }
        



        } while (choix != '0');

        return EXIT_SUCCESS;
    }

