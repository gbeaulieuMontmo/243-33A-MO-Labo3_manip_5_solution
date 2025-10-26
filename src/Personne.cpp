#include <Arduino.h>

#include "Personne.h"

// Implémentation de la classe Personne

Personne::Personne() {
    nom = String("Inconnu");
    age = 0;
    sexe = 'M'; 
}

Personne::Personne(String nom, int age, char sexe) {
    this->nom = nom;
    this->age = age;
    this->sexe = sexe;
}

String Personne::getNom() {
    return nom;
}

int Personne::getAge() {
    return age;
}

char Personne::getSexe() {
    return sexe;
}

void Personne::setNom(String nom) {
    this->nom = nom;
}

void Personne::setAge(int age) {
    this->age = age;
}

void Personne::setSexe(char sexe) {
    this->sexe = sexe;
}

