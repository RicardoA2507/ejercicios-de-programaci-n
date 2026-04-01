#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int rc, ri, rb, cf, tr, pd;
    float cfp;

    cout << "Las respuestas correctas valen 5 puntos c/u\n";
    cout << "Las respuestas incorrectas restan 1 punto c/u\n";
    cout << "Las respuestas en blanco valen 0 puntos c/u\n";

    cout << "Dime la cantidad de respuestas correctas: ";
    cin >> rc;
    cout << "Dime la cantidad de respuestas incorrectas: ";
    cin >> ri;
    cout << "Dime la cantidad de respuestas en blanco: ";
    cin >> rb;

    // Primera forma de cálculo
    cf = (rc * 5) + (ri * -1) + (rb * 0); 
    cout << "\nLa calificación final es: " << cf;
    printf("\nLa calificación final es: %d", cf);

    // Segunda forma simplificada
    cf = rc * 5 - ri;
    cout << "\nLa calificación final es: " << cf;
    printf("\nLa calificación final es: %d", cf);

    // Cálculo ponderado sobre 100%
    tr = rc + ri + rb;   // total de respuestas
    pd = tr * 5;         // puntaje máximo posible
    cfp = cf * 100.0 / pd;
    cout << "\nLa calificación ponderada a 100% es: " << cfp;

    return 0;
}