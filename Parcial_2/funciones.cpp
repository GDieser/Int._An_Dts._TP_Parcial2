#include <iostream>
#include <iomanip>
#include <cmath>
#include <clocale>
#include <cstdlib>

#include "funciones.h"

using namespace std;

void mostrarResultados(const Banco &banco, double inversion)
{
    double tna = banco.promedioTNA();
    double capAnual = banco.calcularCapital(inversion, 1);
    double capTrim  = banco.calcularCapital(inversion, 4);
    double capMens  = banco.calcularCapital(inversion, 12);

    cout << "+-----------------------------------------------------------------------+" << endl;
    cout << "|                 Resultados para: " << banco.getNombre() << endl;
    cout << "+-----------------------------------------------------------------------+" << endl;
    cout << "|                 Inversion: $" << inversion << endl;
    cout << "|                 TNA promedio: " << (tna * 100.0) << "%" << endl;
    cout << "+-----------------------------------------------------------------------+" << endl;
    cout << "|                                                                       |" << endl;
    cout << left << setw(16) << "|  Modalidad" << setw(26) << " | Capital Final" << " | Rendimiento" << endl;
    cout << left << setw(18) << "|  ANUAL     :"     << " $" << setw(25) << capAnual << " $" << (capAnual - inversion) << endl;
    cout << left << setw(18) << "|  TRIMESTRAL:"     << " $" << setw(25) << capTrim  << " $" << (capTrim  - inversion) << endl;
    cout << left << setw(18) << "|  MENSUAL   :"     << " $" << setw(25) << capMens  << " $" << (capMens  - inversion) << endl;
    cout << "+-----------------------------------------------------------------------+" << endl;

    double maxCap = capAnual;
    string mejorModalidad = "ANUAL";
    if (capTrim > maxCap)
    {
        maxCap = capTrim;
        mejorModalidad = "TRIMESTRAL";
    }
    if (capMens > maxCap)
    {
        maxCap = capMens;
        mejorModalidad = "MENSUAL";
    }

    cout << "|  Mejor modalidad en " << banco.getNombre() << ": " << mejorModalidad
         << " (Capital final: $" << maxCap << ")" << endl;
    cout << "+-----------------------------------------------------------------------+" << endl;
}

// resumen final
void mostrarResumenFinal(const Banco bancos[], double inversion)
{
    Banco bancoGanador;
    string mejorModalidadGlobal;
    double mejorCapitalGlobal = -1.0;

    cout << "**********************************************************************************************" << endl;
    cout << "|                                        RESUMEN FINAL                                       |" << endl;
    cout << "**********************************************************************************************" << endl;
    cout << "|    Inversion analizada: $" << inversion << endl;
    cout << "+--------------------------------------------------------------------------------------------+" << endl;

    for (int i = 0; i < 3; i++)
    {
        double capAnual = bancos[i].calcularCapital(inversion, 1);
        double capTrim  = bancos[i].calcularCapital(inversion, 4);
        double capMens  = bancos[i].calcularCapital(inversion, 12);

        double maxCap = capAnual;
        string mejorModalidad = "ANUAL";
        if (capTrim > maxCap)
        {
            maxCap = capTrim;
            mejorModalidad = "TRIMESTRAL";
        }
        if (capMens > maxCap)
        {
            maxCap = capMens;
            mejorModalidad = "MENSUAL";
        }

        cout << "| " << setw(20) << left << bancos[i].getNombre()
             << " -> Mejor: " << setw(11) << left << mejorModalidad
             << "| Capital: $" << maxCap
             << " | Rendimiento: $" << (maxCap - inversion) << endl;

        if (maxCap > mejorCapitalGlobal)
        {
            mejorCapitalGlobal = maxCap;
            bancoGanador = bancos[i];
            mejorModalidadGlobal = mejorModalidad;
        }
    }

    cout << "**********************************************************************************************" << endl;
    cout << "|                                                                                            |" << endl;
    cout << "| Banco recomendado: " << bancoGanador.getNombre() << endl;
    cout << "|                                                                                            |" << endl;
    cout << "| Modalidad optima:  " << mejorModalidadGlobal << endl;
    cout << "|                                                                                            |" << endl;
    cout << "| Capital final estimado: $" << mejorCapitalGlobal << endl;
    cout << "| Rendimiento estimado:   $" << (mejorCapitalGlobal - inversion) << endl;
    cout << "**********************************************************************************************" << endl;
}

// creditos
void mostrarCreditos()
{
    cout << "***************************************************************" << endl;
    cout << "|            ANALIZADOR DE INVERSIONES BANCARIAS              |" << endl;
    cout << "***************************************************************" << endl;
    cout << "|                                                             |" << endl;
    cout << "| Integrantes: DIESER, German | ALEGRE, Lucas | HIEBL, Darian |" << endl;
    cout << "|                                                             |" << endl;
    cout << "+-------------------------------------------------------------+" << endl;
    cout << "| Proyecto desarrollado para el analisis comparativo de tasas |" << endl;
    cout << "| bancarias en inversiones a plazo fijo.                      |" << endl;
    cout << "***************************************************************" << endl;
}
