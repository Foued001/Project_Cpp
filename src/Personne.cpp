#include "Personne.h"

Personne::Personne(){}

Personne::~Personne() {}

Personne::Personne(int id, string nom, string prenom, string mail) {
    setId(id);
    setNom(nom);
    setPrenom(prenom);
    setMail(mail);
}

int Personne::getId() const { return id; }
string Personne::getNom() const { return nom; }
string Personne::getPrenom() const { return prenom; }
string Personne::getMail() const { return mail; }

void Personne::setId(int id) {
    if (id <= 0) throw invalid_argument("ID invalide");
    this->id = id;
}

void Personne::setNom(string nom) {
    if (nom.empty()) throw invalid_argument("Nom vide");
    this->nom = nom;
}

void Personne::setPrenom(string prenom) {
    if (prenom.empty()) throw invalid_argument("Prenom vide");
    this->prenom = prenom;
}

void Personne::setMail(string mail) {
    if (mail.find('@') == string::npos || mail.find('@') != mail.rfind('@'))
        throw invalid_argument("Mail invalide");
    this->mail = mail;
}

ostream& operator<<(ostream& os, const Personne& p) {
    os << "[" << p.id << "] " << p.nom << " " << p.prenom << " (" << p.mail << ")";
    return os;
}
