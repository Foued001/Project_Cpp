#ifndef MATIERE_H
#define MATIERE_H
#include<iostream>
#include<string>
using namespace std;
class Matiere
{
    public:
        Matiere();
        Matiere(string id, string nom, double c, int idEns);
        virtual ~Matiere();
        friend ostream& operator<<(ostream& os, const Matiere& m);
        string getIdMatiere() const;
        string getNomMatiere() const;
        double getCoef() const;
        int getIdEnseignant() const;

    void setIdMatiere(string id);
    void setNomMatiere(string nom);
    void setCoef(double c);
    void setIdEnseignant(int idEns);

    protected:

    private:
        string idMatiere;
        string nomMatiere;
        double coef;
        int idEnseignant;
};

#endif // MATIERE_H
