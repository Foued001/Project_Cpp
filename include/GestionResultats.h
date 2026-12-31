#ifndef GESTIONRESULTATS_H
#define GESTIONRESULTATS_H

#include "Enseignant.h"
#include "Groupe.h"
#include "Note.h"

class GestionResultats {
    private: 
        vector<Enseignant> enseignants;
        vector<Groupe> groupes; 
        vector<Note> notes;
        
    public:
        vector<Enseignant>& getEnseignants() ;
        vector<Groupe>& getGroupes() ;
        vector<Note>& getNotes() ;
        
        
        double moyenneMatiere(int numInscription,string idMatiere) const;
        double moyenneGroupeModule(int numInscription,const GroupeModule& groupeModule) const;
        double moyenneGenerale(int numInscription,const Groupe& groupe) const;
        string Resultat(double moyenne) const;
        string mention(double moyenne) const;
        void afficherPv(const Groupe& groupe ) const;
        virtual ~GestionResultats();
        GestionResultats();
        friend std::ostream& operator<<(std::ostream& os, const GestionResultats& gr);

};
#endif 