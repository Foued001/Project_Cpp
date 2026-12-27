#ifndef GROUPEMODULE_H
#define GROUPEMODULE_H
#include <iostream>
#include <string>
#include <vector>
#include "Matiere.h"
using namespace std;

class GroupeModule
{
    public:
        GroupeModule();
        virtual ~GroupeModule();
        string getIdGM() const;
        string getNomGM() const;
        double getCoefGM() const;
        vector<Matiere> getMatieres() const;

        void setIdGM(string id);
        void setNomGM(string nom);
        void setCoefGM(double c);
        void setMatieres(vector<Matiere> mats);

        void ajouterMatiere(const Matiere& m);
        void supprimerMatiere(string idMatiere);

        friend ostream& operator<<(ostream& os, const GroupeModule& g);

    protected:

    private:
        string idGM;
        string nomGM;
        double coefGM;
        vector<Matiere> matieres;
        GroupeModule(string id, string nom, double c, vector<Matiere> mats);

};

#endif // GROUPEMODULE_H
