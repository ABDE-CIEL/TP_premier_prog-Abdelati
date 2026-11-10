// Abdelati Adam
// date : 21/09/2026

// **********************************************************************************************
// tp tri 3 nombre
// **********************************************************************************************

#include <iostream> // Inclusion de la bibliothèque 
using namespace std; 

int main() {
    // Déclaration de trois variables de type double 
    double a, b, c;

    // Demande à l'utilisateur de saisir les trois valeurs
    cout << "Entrez trois nombres : ";
    cin >> a >> b >> c;
 
    if (a <= b && a <= c) {
        if (b <= c) {
            
            cout << a << " " << b << " " << c << endl;
        }
        else {
         
            cout << a << " " << c << " " << b << endl;
        }
    }
   
    else if (b <= a && b <= c) {
        if (a <= c) {
          
            cout << b << " " << a << " " << c << endl;
        }
        else {
            
            cout << b << " " << c << " " << a << endl;
        }
    }
     
    else {
        if (a <= b) {
            
            cout << c << " " << a << " " << b << endl;
        }
        else {
          
            cout << c << " " << b << " " << a << endl;
        }
    }
    return 0; 
}
