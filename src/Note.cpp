#include "Note.h"

Note::Note()
{
    //ctor
}

Note::Note(string idMat, int num, double val, TypeNote t) {
    setIdMatiere(idMat);
    setNumInscription(num);
    setValeur(val);
    setType(t);
}
string Note::getIdMatiere() const { return idMatiere; }
int Note::getNumInscription() const { return numInscription; }
double Note::getValeur() const { return valeur; }
TypeNote Note::getType() const { return type; }

double Note::getCoefType() const {
    if (type == TypeNote::DS) return COEF_DS;
    if (type == TypeNote::TP) return COEF_TP;
    return COEF_EXAMEN;
}
void Note::setIdMatiere(string idMat) {
    if (idMat.empty()) throw invalid_argument("idMatiere vide");
    idMatiere = idMat;
}

void Note::setNumInscription(int num) {
    if (num <= 0) throw invalid_argument("numInscription invalide");
    numInscription = num;
}

void Note::setValeur(double val) {
    if (!(val >= 0 && val <= 20)) throw invalid_argument("note entre 0 et 20");
    valeur = val;
}

void Note::setType(TypeNote t) {
    if (t != TypeNote::DS && t != TypeNote::TP && t != TypeNote::Examen)
        throw invalid_argument("type invalide");
    type = t;
}

ostream& operator<<(ostream& os, const Note& n) {
    os << n.numInscription << " - " << n.idMatiere << " : " << n.valeur;
    if (n.type == TypeNote::DS) os << " (DS)";
    else if (n.type == TypeNote::TP) os << " (TP)";
    else os << " (Examen)";
    return os;
}
