#include <iostream>
#include <string>

using namespace std;

// Clase base Figura -----------------------------------

class Figura {
protected:
    string denominacion;

public:
    Figura(string);
    virtual double calcularArea();
    virtual void dibujarFigura();
    void identificar();
};

Figura::Figura(string d) {
    denominacion = d;
}

double Figura::calcularArea() {
    return 0;
}

void Figura::dibujarFigura() {
    cout << "No hay dibujo disponible." << endl;
}

void Figura::identificar() {
    cout << "Nombre: " << denominacion << endl;
    cout << "Area: " << calcularArea() << endl;
}

// Clase derivada Rectangulo ---------------------------

class Rectangulo : public Figura {
private:
    double base;
    double altura;

public:
    Rectangulo(double, double);
    double calcularArea();
    void dibujarFigura();
};

Rectangulo::Rectangulo(double b, double h) 
	: Figura("Rectangulo") {
    base = b;
    altura = h;
}

double Rectangulo::calcularArea() {
    return base * altura;
}

void Rectangulo::dibujarFigura() {
    cout << "**********" << endl;
    cout << "*        *" << endl;
    cout << "*        * Altura = " << altura << endl;
    cout << "*        *" << endl;
    cout << "**********" << endl;
    cout << "Base = " << base << endl;
}

// Clase derivada Triangulo ----------------------------

class Triangulo : public Figura {
private:
    double base;
    double altura;

public:
    Triangulo(double, double);
    double calcularArea();
    void dibujarFigura();
};

Triangulo::Triangulo(double b, double h)
    : Figura("Triangulo") {
    base = b;
    altura = h;
}

double Triangulo::calcularArea() {
    return base * altura / 2;
}

void Triangulo::dibujarFigura() {
    cout << "    *    " << endl;
    cout << "   * *   " << endl;
    cout << "  *   *   Altura = " << altura << endl;
    cout << " *     * " << endl;
    cout << "*********" << endl;
    cout << "Base = " << base << endl;
}

class Rombo: public Figura {
	private:
		double diagonalMayor;
		double diagonalMenor;
	public:
		Rombo(double, double);
		double calcularArea();
		void dibujarFigura();
};

Rombo::Rombo(double m, double n)
	:Figura("Rombo"){
	diagonalMayor = m;
	diagonalMenor = n;
}
double Rombo::calcularArea(){
	return (diagonalMayor * diagonalMenor) / 2.0;
}

void Rombo::dibujarFigura(){
    cout << "    *    " << endl;
    cout << "  *   *   " << endl;
    cout << "*       * Diagonal Mayor = " << diagonalMayor << endl;
    cout << "  *   *  " << endl;
    cout << "    *    " << endl;
    cout << "Diagonal Menor = " << diagonalMenor << endl;
}


// Funcion principal ----------------------------------

int main() {
    Rectangulo r(10, 5);
    Triangulo t(6, 4);
    Rombo b(6, 4);

    r.identificar();
    r.dibujarFigura();

    cout << endl;

    t.identificar();
    t.dibujarFigura();
    
    cout << endl;
    
    b.identificar();
    b.dibujarFigura();

    return 0;
}

