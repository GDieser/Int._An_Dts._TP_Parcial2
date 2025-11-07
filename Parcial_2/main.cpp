#include <iostream>
#include <iomanip>
#include <cmath>
#include <clocale>
#include <cstdlib>

#include "Banco.h"
#include "funciones.h"

using namespace std;

int main()
{
    //setlocale(LC_ALL, "Spanish");
    const double INVERSION_DEFECTO = 850000.0;
    double inversionSeleccionada = INVERSION_DEFECTO;

    Banco bancos[3] =
    {
        Banco("Banco Nacion"),
        Banco("Banco Hipotecario"),
        Banco("Banco Provincia")
    };
    bool hayDatos = false;

    int opcion;
    do
    {
        system("cls");
        cout << "**************************************" << endl;
        cout << "|           MENU PRINCIPAL           |" << endl;
        cout << "**************************************" << endl;
        cout << "| 1. Ingresar tasas y calcular       |" << endl;
        cout << "| 2. Ver ultimo resultado            |" << endl;
        cout << "| 3. Creditos                        |" << endl;
        cout << "|                                    |" << endl;
        cout << "| 0. Salir                           |" << endl;
        cout << "**************************************" << endl;
        cout << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
        {
            system("cls");
            cout << "*********************************************************" << endl;
            cout << "| Valor de inversion por defecto: $" << INVERSION_DEFECTO << endl;
            cout << "*********************************************************" << endl;
            cout << " ¨Desea ingresar un nuevo valor? (s/n): ";
            char resp;
            cin >> resp;

            if (resp == 's' || resp == 'S')
            {
                cout << endl;
                cout << " Ingrese el monto de inversion: $";
                cin >> inversionSeleccionada;
            }
            else
            {
                inversionSeleccionada = INVERSION_DEFECTO;
            }

            system("cls");
            cout << fixed << setprecision(2);
            for (int i = 0; i < 3; i++)
            {
                bancos[i].cargarTasas();
                system("cls");
                mostrarResultados(bancos[i], inversionSeleccionada);
                cout << endl;
                system("pause");
                system("cls");
            }
            mostrarResumenFinal(bancos, inversionSeleccionada);
            hayDatos = true;
            cout << endl;
            system("pause");
            break;
        }
        case 2:
            if (hayDatos)
            {
                system("cls");
                mostrarResumenFinal(bancos, inversionSeleccionada);
            }
            else
            {
                system("cls");
                cout << "*************************************************************" << endl;
                cout << "|  No hay resultados guardados. Ingrese primero las tasas.  |" << endl;
                cout << "*************************************************************" << endl;
            }
            cout << endl;
            system("pause");
            break;

        case 3:
            system("cls");
            mostrarCreditos();
            cout << endl;
            system("pause");
            break;

        case 0:
            cout << "Saliendo del programa..." << endl;
            break;

        default:
            cout << "Opcion invalida. Intente nuevamente." << endl;
            system("pause");
        }
    }
    while (opcion != 0);
}
