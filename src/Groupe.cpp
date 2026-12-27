#include "Groupe.h"

Groupe::Groupe()
{
    //ctor
}

Groupe::Groupe(string id, string niv, string dip, string spec, int num) {
    setIdGroupe(id);
    setNiveau(niv);
    setDiplome(dip);
    setSpecialite(spec);
    setNumGroupe(num);
}

string Groupe::getIdGroupe() const { return idGroupe; }
string Groupe::getNiveau() const { return niveau; }
string Groupe::getDiplome() const { return diplome; }
string Groupe::getSpecialite() const { return specialite; }
int Groupe::getNumGroupe() const { return numGroupe; }
vector<GroupeModule> Groupe::getModules() const { return modules; }
vector<Etudiant> Groupe::getEtudiants() const { return etudiants; }

void Groupe::setIdGroupe(string id) {
    if (id.empty()) throw invalid_argument("idGroupe vide");
    idGroupe = id;
}

void Groupe::setNiveau(string niv) {
    if (niv.empty()) throw invalid_argument("niveau vide");
    niveau = niv;
}

void Groupe::setDiplome(string dip) {
    if (dip.empty()) throw invalid_argument("diplome vide");
    diplome = dip;
}

void Groupe::setSpecialite(string spec) {
    if (spec.empty()) throw invalid_argument("specialite vide");
    specialite = spec;
}

void Groupe::setNumGroupe(int num) {
    if (num < 1) throw invalid_argument("numGroupe doit etre >= 1");
    numGroupe = num;
}

void Groupe::setModules(const vector<GroupeModule>& mods) {
    for (int i = 0; i < (int)mods.size(); i++) {
        for (int j = i + 1; j < (int)mods.size(); j++) {
            if (mods[i].getIdGM() == mods[j].getIdGM()) {
                throw invalid_argument("module deja present");
            }
        }
    }
    modules = mods;
}

void Groupe::setEtudiants(const vector<Etudiant>& etuds) {
    for (int i = 0; i < (int)etuds.size(); i++) {
        for (int j = i + 1; j < (int)etuds.size(); j++) {
            if (etuds[i].getNumInscription() == etuds[j].getNumInscription()) {
                throw invalid_argument("etudiant deja present");
            }
        }
    }
    etudiants = etuds;
}

void Groupe::ajouterModule(const GroupeModule& gm) {
    for (int i = 0; i < (int)modules.size(); i++) {
        if (modules[i].getIdGM() == gm.getIdGM()) {
            throw invalid_argument("module deja present");
        }
    }
    modules.push_back(gm);
}

void Groupe::supprimerModule(string idGM) {
    for (int i = 0; i < (int)modules.size(); i++) {
        if (modules[i].getIdGM() == idGM) {
            modules.erase(modules.begin() + i);
            return;
        }
    }
    throw invalid_argument("module introuvable");
}

void Groupe::ajouterEtudiant(const Etudiant& e) {
    for (int i = 0; i < (int)etudiants.size(); i++) {
        if (etudiants[i].getNumInscription() == e.getNumInscription()) {
            throw invalid_argument("etudiant deja present");
        }
    }
    etudiants.push_back(e);
}

void Groupe::supprimerEtudiant(int numInscription) {
    for (int i = 0; i < (int)etudiants.size(); i++) {
        if (etudiants[i].getNumInscription() == numInscription) {
            etudiants.erase(etudiants.begin() + i);
            return;
        }
    }
    throw invalid_argument("etudiant introuvable");
}

ostream& operator<<(ostream& os, const Groupe& g) {
    os << g.idGroupe << " : " << g.niveau << " " << g.diplome << " "
       << g.specialite << " " << g.numGroupe;
    for (int i = 0; i < (int)g.modules.size(); i++) os << "\n" << g.modules[i];
    for (int i = 0; i < (int)g.etudiants.size(); i++) os << "\n" << g.etudiants[i];
    return os;
}
