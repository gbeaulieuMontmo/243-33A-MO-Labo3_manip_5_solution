#include <Arduino.h>

#include "Personne.h"

// Implémentation de la classe Personne

// Constructeur par défaut
Personne::Personne() {
    nom = String("Inconnu");
    age = 0;
    sexe = 'M'; 
}

// Constructeur avec paramètres
Personne::Personne(String nom, int age, char sexe) {
    this->nom = nom;
    this->age = age;
    this->sexe = sexe;
}

// Getters
String Personne::getNom() {
    return nom;
}

int Personne::getAge() {
    return age;
}

char Personne::getSexe() {
    return sexe;
}

// Setters
void Personne::setNom(String nom) {
    this->nom = nom;
}

void Personne::setAge(int age) {
    this->age = age;
}

void Personne::setSexe(char sexe) {
    this->sexe = sexe;
}

