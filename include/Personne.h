#ifndef PERSONNE_H
#define PERSONNE_H
#include<iostream>
#include <stdexcept>
using namespace std;
#include<string>


class Personne
{
    public:
        Personne();
        virtual ~Personne();
        Personne(int id,string nom,string prenom,string mail);
        friend std::ostream& operator<<(std::ostream& os, const Personne& p);
        int getId() const;
        string getNom() const;
        string getPrenom()const;
        string getMail() const;
        void setId(int id) ;
        void setNom(string n);
        void setPrenom(string p);
        void setMail(string m);
    protected:

    private:
        int id;
        string nom;
        string prenom;
        string mail;
};

#endif // PERSONNE_H
