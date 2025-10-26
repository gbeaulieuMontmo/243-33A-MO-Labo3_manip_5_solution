#pragma once

#include <Arduino.h>

class Personne {

    private:
        String nom;
        int age;
        char sexe; // 'M' ou 'F'
    public:
        Personne();
        Personne(String nom, int age, char sexe);
        String getNom();
        int getAge();
        char getSexe();
        void setNom(String nom);
        void setAge(int age);
        void setSexe(char sexe);
};