#include "Enseignant.h"

Enseignant::Enseignant() {}

Enseignant::Enseignant(int id, string nom, string prenom, string mail, string cnss)
    : Personne(id, nom, prenom, mail) {
    setCnss(cnss);
}

string Enseignant::getCnss() const {
    return cnss;
}

void Enseignant::setCnss(string cnss) {
    if (cnss.empty()) {
        throw invalid_argument("CNSS vide");
    }
    for (int i = 0; i < (int)cnss.size(); i++) {
        if (cnss[i] < '0' || cnss[i] > '9') {
            throw invalid_argument("CNSS invalide");
        }
    }
    this->cnss = cnss;
}

ostream& operator<<(ostream& os, const Enseignant& ens) {
    os << static_cast<const Personne&>(ens)
       << " | CNSS : " << ens.cnss;
    return os;
}
