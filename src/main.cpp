// 243-33A-MO Labo3_manip_5_solution
// Solution du labo 3, manipulation 5
#include <Arduino.h>
#include <Personne.h>

// Petit programme de test pour la classe Personne

void affichePersonne(Personne &p) {
	Serial.print("Nom: ");
	Serial.print(p.getNom());
	Serial.print(", Age: ");
	Serial.print(p.getAge());
	Serial.print(", Sexe: ");
	Serial.println(p.getSexe());
}

void setup() {
  Personne p1; // Constructeur par défaut
	Personne p2("Alicia", 30, 'F'); // Constructeur avec paramètres
  Serial.begin(9600);

	Serial.println("--- Test Classe Personne ---");

	// Test constructeur par défaut
	Serial.println("Personne p1 (par defaut):");
	affichePersonne(p1);

	// Test constructeur avec paramètres (utiliser une String lvalue car le constructeur prend String&)

	
	Serial.println("Personne p2 (Alicia):");
	affichePersonne(p2);

	// Test setters
	p1.setNom("Bob");
	p1.setAge(42);
	p1.setSexe('M');
	Serial.println("Personne p1 apres set (Bob):");
	affichePersonne(p1);

	// Changer le nom de p2
	p2.setNom("Danielle");
	p2.setAge(31);
	Serial.println("Personne p2 apres modifications:");
	affichePersonne(p2);

	Serial.println("--- Fin test ---");
}

void loop() {
	// Rien à faire en boucle pour ce test
}
