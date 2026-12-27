#ifndef ETUDIANT_H
#define ETUDIANT_H
#include"Personne.h"


class Etudiant :public Personne
{
    public:
        Etudiant();
        virtual ~Etudiant();
        friend std::ostream& operator<<(std::ostream& os, const Etudiant& e);
        Etudiant(int id,string nom,string prenom,string mail,int numInscription );
        int getNumInscription() const;
        void setNumInscription(int numInscription);
    protected:

    private:
        int numInscription;


};

#endif // ETUDIANT_H
