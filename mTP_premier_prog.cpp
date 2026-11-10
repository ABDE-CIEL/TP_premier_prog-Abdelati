//// Nom du projet : (TP IDE VS et premiers programmes V2026 Abdelati) 
//// Nom de l’auteur : Abdelati Adam
//// Date de création :03/09/2026
//#include <stdio.h>
//#include <conio.h>
//#include <stdlib.h>
//#include <iostream>
//using namespace std;
//int main()
//{
//	char nomSaisi[10];
//	int ageSaisi, nbHex;
//	int jour=0, mois=0, annee=0;
//	int nbCara=1;
//	char c;
//	do {
//		c = getchar();
//	} while (c != EOF && c != '\n'); 
//	
//	printf("Premier programme\n");
//	printf("\nSection %s promotion %d\n", "CIEL", 2026);
//	printf("\nLe point de fusion du mercure est de %f\xB0 C soit environ %f\xB0 C \n", -
//		38.842, -38.842);
//
//
//	printf("Total : %d \n ", printf("Premier programme\n")); // affiche le résultat total
//	
//	
//	scanf_s("%i %i %i", &jour, &mois, &annee);
//	printf("Date : %i / %i / %i \n", jour, mois, annee);
//
//	printf("Entrer votre nom :");
//	scanf_s("%9s", nomSaisi, _countof(nomSaisi));
//	
//	printf("Entrer votre age: ");
//	scanf_s("%d", &ageSaisi);
//	printf("Mr. %s a %d ans\n", nomSaisi, ageSaisi);
//	
//	
//	// La commande _getch permet que mon programme ne se referme pas directement
//	_getch();
//	return(0);
//	
//
//}

#include <iostream>
using namespace std;

int main () 

{
	int jour  , mois , annee;
	int nbCara = 1;
	char c;
	

	std::cout << "Entre le jour le mois l'année ?\n";

	std::cin >> jour >> "/" >> mois >> "/" >> annee << std::endl;





