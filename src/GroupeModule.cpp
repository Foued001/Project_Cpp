#include "GroupeModule.h"

GroupeModule::GroupeModule()
{
    //ctor
}

GroupeModule::~GroupeModule()
{
    //dtor
}
GroupeModule::GroupeModule(string id, string nom, double c, vector<Matiere> mats) {
    setIdGM(id);
    setNomGM(nom);
    setCoefGM(c);
    setMatieres(mats);
}
string GroupeModule::getIdGM() const { return idGM; }
string GroupeModule::getNomGM() const { return nomGM; }
double GroupeModule::getCoefGM() const { return coefGM; }
vector<Matiere> GroupeModule::getMatieres() const { return matieres; }
void GroupeModule::setIdGM(string id) {
    if (id.empty()) throw invalid_argument("idGM vide");
    idGM = id;
}

void GroupeModule::setNomGM(string nom) {
    if (nom.empty()) throw invalid_argument("nomGM vide");
    nomGM = nom;
}

void GroupeModule::setCoefGM(double c) {
    if (c <= 0) throw invalid_argument("coefGM doit etre > 0");
    coefGM = c;
}

void GroupeModule::setMatieres(vector<Matiere> mats) {
    if (mats.empty()) throw invalid_argument("au moins une matiere");
    matieres = mats;
}
void GroupeModule::ajouterMatiere(const Matiere& m) {
    for (int i = 0; i < (int)matieres.size(); i++) {
        if (matieres[i].getIdMatiere() == m.getIdMatiere()) {
            throw invalid_argument("matiere deja presente");
        }
    }
    matieres.push_back(m);
}

void GroupeModule::supprimerMatiere(string idMatiere) {
    for (int i = 0; i <(int) matieres.size(); i++) {
        if (matieres[i].getIdMatiere() == idMatiere) {
            if (matieres.size() == 1) {
                throw invalid_argument("au moins une matiere");
            }
            matieres.erase(matieres.begin() + i);
            return;
        }
    }
    throw invalid_argument("matiere introuvable");
}
ostream& operator<<(ostream& os, const GroupeModule& g) {
    os << g.idGM << " - " << g.nomGM << " (coef " << g.coefGM << ")";
    for (const Matiere& m : g.matieres)
        os << "\n  " << m;
    return os;
}
