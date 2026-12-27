#include "Etudiant.h"

Etudiant::Etudiant()
{
    //ctor
}

Etudiant::~Etudiant()
{
    //dtor
}
Etudiant::Etudiant(int id,string nom,string prenom,string mail,int numInscription )
:Personne(id, nom, prenom, mail){
    this->numInscription=numInscription;
    if (numInscription <=0)
        throw invalid_argument("NumInscription Invalide");
}
int Etudiant::getNumInscription() const{
    return numInscription;
}
void Etudiant::setNumInscription(int numInscription){
    this->numInscription=numInscription;
}
std::ostream& operator<<(std::ostream& os, const Etudiant& e) {
    os << static_cast<const Personne&>(e)
       << " | Num inscription : " << e.numInscription;
    return os;
}
