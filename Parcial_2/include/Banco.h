#pragma once

using namespace std;

class Banco
{
private:
    string nombre;
    double tasa1, tasa2, tasa3;

public:
    Banco();
    Banco(string n);

    double promedioTNA() const
    {
        return (tasa1 + tasa2 + tasa3) / 3.0;
    }

    double calcularCapital(double inversion, int periodos) const
    {
        return inversion * pow(1.0 + promedioTNA() / periodos, periodos);
    }

    string getNombre() const
    {
        return nombre;
    }

    void cargarTasas();
};

