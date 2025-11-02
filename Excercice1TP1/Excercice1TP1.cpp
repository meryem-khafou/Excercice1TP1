// Excercice1TP1.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Heure.h"
#include"DateHeure.h"

using namespace Time;
using namespace std;
int main()
{

    Heure h1(25, 76, 987);
    cout << "la premiere date est : ";
    h1.afficher();


    Heure h2(12, 10, 30);
    cout << "la deuxieme date est : ";
    h2.afficher();
    cout << "apeller l operateur de comparaison h1 > h2 : " << endl;
    if (h1 > h2) {
        cout << " h2 plus tardive que h1 " << endl;
    }
    else
    {
        cout << " h1 plus tardive que h2 " << endl;
    }

    Heure h3(11, 20, 30);
    cout << "la troisieme date est : ";
    h3.afficher();
    cout << "apeller l operateur de comparaison h2 > h3 : " << endl;
    if (h2 > h3) {
        cout << " h2 plus tardive que h3 " << endl;
    }
    else
    {
        cout << "  h3 plus tardive que h2  " << endl;
    }

    DateHeure date1(11, 20, 30, 27, 05, 2001);
    cout << "ma premiere date est :" << endl;
    date1.afficher();


    DateHeure date2(13, 20, 30, 27, 05, 2001);
    cout << "ma deuxieme  date est :" << endl;
    date2.afficher();

    cout << "apeller l operateur de comparaison date1 > date2 : " << endl;
    if (date1 > date2) {
        cout << " date1 > date2  " << endl;
    }
    else
    {
        cout << " date1 <  date2 " << endl;
    }



}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
