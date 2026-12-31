#include "GestionResultats.h" 

vector<Enseignant>& GestionResultats::getEnseignants() {
    return enseignants;
}
vector<Groupe>& GestionResultats::getGroupes() {
    return groupes;
}
vector<Note>& GestionResultats::getNotes() {
    return notes;
}

double GestionResultats::moyenneMatiere(int numInscription , string idMatiere) const {
    double s = 0 ;
    double scoef = 0 ;
    for (int i = 0 ; i < notes.size(); i++){
        if (notes[i].getNumInscription() == numInscription && notes[i].getIdMatiere() == idMatiere ){
            s += notes[i].getValeur() * notes[i].getCoefType();
            scoef +=notes[i].getCoefType();
        }
    }
    if (scoef == 0 ) return 0 ;
    return s / scoef ;
}

double GestionResultats::moyenneGroupeModule(int numInscription , const GroupeModule& gm) const {
    vector<Matiere> matieres = gm.getMatieres() ;
    double s = 0 ;
    double scoef = 0 ;
    for (int i = 0 ; i < matieres.size() ; i++){
        s += moyenneMatiere(numInscription, matieres[i].getIdMatiere());
        scoef = matieres[i].getCoef();
    } 
    if (scoef == 0) return 0 ;
    return s / scoef ;
}

double GestionResultats::moyenneGenerale(int numInscription , const Groupe& groupe) const{
    vector<GroupeModule> modules = groupe.getModules();
    double s = 0 ;
    double scoef = 0 ;
    for (int i = 0 ; i < modules.size() ; i++ ){
        s+= moyenneGroupeModule(numInscription,modules[i]) * modules[i].getCoefGM();
        scoef = modules[i].getCoefGM();
    }
    if (scoef == 0) return 0 ;
    return s / scoef ;
}

string GestionResultats::Resultat(double moyenne) const{
    if(moyenne >= 9.999) return "Admis" ;
    return "Ajourné" ; 
}

string GestionResultats::mention(double moyenne) const{
    double m = moyenne + 0.001;
    if (m<10) return "";
    if (m<12) return "Passable";
    if (m<14) return "Assez Bien";
    if (m<16) return "Bien";
    if (m<18) return "Tres Bien";
    return "Excellent";
    
}