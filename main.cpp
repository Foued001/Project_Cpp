#include <iostream>
#include "matiere.h"
#include "groupemodule.h"
#include "groupe.h"
#include "note.h"
#include<Enseignant.h>
using namespace std;

int main() {
    try {
        Enseignant ens(3, "Mansour", "Karim", "karim@mail.com", "12345678");
        cout << ens << endl;
        Matiere poo("POO", "Programmation orientee objet", 2, 1);
        Matiere bd("BD", "Bases de donnees", 1, 2);

        GroupeModule info;
        info.setIdGM("INFO");
        info.setNomGM("Informatique");
        info.setCoefGM(3);
        info.ajouterMatiere(poo);
        info.ajouterMatiere(bd);

        Groupe g("G1", "Premiere", "ING", "INF", 1);
        g.ajouterModule(info);
        g.ajouterEtudiant(Etudiant(1, "Ben Salah", "Ali", "ali@mail.com", 101));
        g.ajouterEtudiant(Etudiant(2, "Trabelsi", "Sara", "sara@mail.com", 102));
        cout << g << endl;

        Note n("POO", 101, 14, TypeNote::Examen);
        cout << n << endl;
    } catch (const invalid_argument& e) {
        cout << "Erreur : " << e.what() << endl;
    }

    // Test d'une valeur refusee
    try {
        Note fausse("POO", 101, 25, TypeNote::DS);
    } catch (const invalid_argument& e) {
        cout << "Erreur : " << e.what() << endl;
    }
    return 0 ;
}
