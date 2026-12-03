#include <iostream>
using namespace std;
int main(){
	int opcion;
	cout << "========= GESTION DE PUBLICACIONES =========" << endl;
	do{
		cout << endl << "1. Registrar libro" << endl;
		cout << "2. Registrar revista" << endl;
		cout << "3. Registrar articulo" << endl;
		cout << "4. Listar todas las publicaciones" << endl;
		cout << "5. Mostrar los datos de una publicacion" << endl;
		cout << "6. Mostrar referencia bibliografica APA" << endl;
		cout << "7. Listar los articulos de una revista" << endl;
		cout << "0. Salir" << endl << endl;
		cout << "Seleccione una opcion: ";
		cin >> opcion;
		
	} while (opcion != 0);
}
