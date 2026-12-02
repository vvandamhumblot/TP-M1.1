// TP évalué M1.1.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include <string>

int main()  {
    int largeur = 0;
    int longeur = 0;
    int m2 = 0;
    const int pot_surface = 10;
    int pot_possible = 0;
    std::string nom;
    const double prix_ht = 12.5;
    const double tva = 1.20;
    const int employer_capacite = 8;

    std::cout << "Devis pour : ";
    std::cin >> nom;

    std::cout << "Quelle est la longeur : ";
    std::cin >> longeur;

    std::cout << "Quelle est la largeur :";
    std::cin >> largeur;

    m2 = longeur + largeur;

    std::cout << "la surface a peindre est de " << m2 << "m2" << std::endl;

    pot_possible = m2 / pot_surface;
    std::cout << "il faudra " << pot_possible << "pots pour ce devis " << std::endl;

    pot_possible = m2 % pot_surface;
    std::cout << "il reste " << pot_possible << " m2" << std::endl;

    double devis_ht = m2 * prix_ht;
    std::cout << "vous devez payer : " << devis_ht << " euro HT " << std::endl;

    double devis_ttc = devis_ht * tva;
    std::cout << "avec la TVA vous devez " << devis_ttc << "euro TTC " << std::endl;

    double heure_chantier = m2 / employer_capacite;
    int minutes_chantiers = m2 % employer_capacite;
    std::cout << "il faudra " << heure_chantier << "heure " << minutes_chantiers << "minute pour ce chantier";
    
    
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage