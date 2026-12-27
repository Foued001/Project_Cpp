#ifndef GROUPE_H
#define GROUPE_H
#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>
#include "GroupeModule.h"
#include "Etudiant.h"
using namespace std;


class Groupe
{
private:
    string idGroupe;
    string niveau;
    string diplome;
    string specialite;
    int numGroupe;
    vector<GroupeModule> modules;
    vector<Etudiant> etudiants;

public:
    Groupe();
    Groupe(string id, string niv, string dip, string spec, int num);

    string getIdGroupe() const;
    string getNiveau() const;
    string getDiplome() const;
    string getSpecialite() const;
    int getNumGroupe() const;
    vector<GroupeModule> getModules() const;
    vector<Etudiant> getEtudiants() const;

    void setIdGroupe(string id);
    void setNiveau(string niv);
    void setDiplome(string dip);
    void setSpecialite(string spec);
    void setNumGroupe(int num);
    void setModules(const vector<GroupeModule>& mods);
    void setEtudiants(const vector<Etudiant>& etuds);

    void ajouterModule(const GroupeModule& gm);
    void supprimerModule(string idGM);
    void ajouterEtudiant(const Etudiant& e);
    void supprimerEtudiant(int numInscription);

    friend ostream& operator<<(ostream& os, const Groupe& g);
};

#endif // GROUPE_H
