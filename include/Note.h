#ifndef NOTE_H
#define NOTE_H

#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

enum class TypeNote { DS, TP, Examen };

const double COEF_DS = 0.3;
const double COEF_TP = 0.2;
const double COEF_EXAMEN = 0.5;

class Note {
private:
    string idMatiere;
    int numInscription;
    double valeur;
    TypeNote type;

public:
    Note();
    Note(string idMat, int num, double val, TypeNote t);

    string getIdMatiere() const;
    int getNumInscription() const;
    double getValeur() const;
    TypeNote getType() const;
    double getCoefType() const;

    void setIdMatiere(string idMat);
    void setNumInscription(int num);
    void setValeur(double val);
    void setType(TypeNote t);

    friend ostream& operator<<(ostream& os, const Note& n);
};

#endif
