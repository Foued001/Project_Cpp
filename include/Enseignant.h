#ifndef ENSEIGNANT_H
#define ENSEIGNANT_H
#include<Personne.h>

class Enseignant:public Personne
{
    public:
        Enseignant();
        friend std::ostream& operator<<(std::ostream& os, const Enseignant& ens);
        Enseignant(int id,string nom,string prenom,string mail,string cnss );
        string getCnss() const;
        void setCnss(string cnss);
    protected:

    private:
        string cnss;


};

#endif // ENSEIGNANT_H
