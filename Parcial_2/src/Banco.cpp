#include <iostream>
#include <iomanip>
#include <cmath>
#include <clocale>
#include <cstdlib>

#include "Banco.h"

using namespace std;

Banco::Banco()
{
    nombre = "";
    tasa1 = tasa2 = tasa3 = 0;
}

Banco::Banco(string n)
{
    nombre = n;
    tasa1 = tasa2 = tasa3 = 0;
}

void Banco::cargarTasas()
{
    cout << endl;
    cout << "******************************************************************" << endl;
    cout << "| Ingrese tasas anuales historicas (%) del " << nombre << endl;
    cout << "******************************************************************" << endl;
    cout << "| Anio 1: ";
    cin >> tasa1;
    cout << "| Anio 2: ";
    cin >> tasa2;
    cout << "| Anio 3: ";
    cin >> tasa3;

    if (tasa1 > 1) tasa1 /= 100.0;
    if (tasa2 > 1) tasa2 /= 100.0;
    if (tasa3 > 1) tasa3 /= 100.0;
}
