#include "Matiere.h"

Matiere::Matiere()
{
    //ctor
}

Matiere::~Matiere()
{
    //dtor
}
Matiere::Matiere(string id, string nom, double c, int idEns) {
    setIdMatiere(id);
    setNomMatiere(nom);
    setCoef(c);
    setIdEnseignant(idEns);
}
string Matiere::getIdMatiere() const { return idMatiere; }
string Matiere::getNomMatiere() const { return nomMatiere; }
double Matiere::getCoef() const { return coef; }
int Matiere::getIdEnseignant() const { return idEnseignant; }

void Matiere::setIdMatiere(string id) {
    if (id.empty()) throw invalid_argument("idMatiere vide");
    idMatiere = id;
}

void Matiere::setNomMatiere(string nom) {
    if (nom.empty()) throw invalid_argument("nomMatiere vide");
    nomMatiere = nom;
}

void Matiere::setCoef(double c) {
    if (c <= 0) throw invalid_argument("coef doit etre > 0");
    coef = c;
}

void Matiere::setIdEnseignant(int idEns) {
    if (idEns <= 0) throw invalid_argument("idEnseignant invalide");
    idEnseignant = idEns;
}
ostream& operator<<(ostream& os, const Matiere& m) {
    os << m.idMatiere << " - " << m.nomMatiere
       << " (coef " << m.coef << ", enseignant " << m.idEnseignant << ")";
    return os;
}
