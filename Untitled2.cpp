#include<iostream>
#include<conio.h>
#include<math.h>
using namespace std;
int main(){
	struct hombre{
		string nombre;
		string apellido;
		int dni;
		int telefono;
	};
	
	hombre daniel;
	
	cout<<"ingresa en nombre del usuario";cin>>daniel.nombre;
	cout<<"el hobre es: "<<daniel.nombre;
	
	
	return 0;
}
