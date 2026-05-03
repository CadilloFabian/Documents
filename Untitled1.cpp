#include<iostream>
#include<conio.h>
#include<math.h>
using namespace std;
void suma();
void resta();
void factorial();

int main(){
	while(1 != 0){
	
	int i;
	cout<<"(1) Suma"<<endl;
	cout<<"(2) Resta"<<endl;
	cout<<"(3) Factorial"<<endl;
	cout<<"ingresa opcion: ";cin>>i;
	switch(i){
		case 1: {
			suma();
			break;
		}
		case 2: {
			resta();
			break;
		}
		case 3: {
			factorial();
			break;
		}
		default: cout<<"ingresa una opcion de 1, 2, 3 \n";break;
		
	}}
	return 0;
}
void suma(){
	int a, b, c;
	cout<<"ingresa el primer numero: ";cin>>a;
	cout<<"ingresa el segundo numero: ";cin>>b;
	c = a + b;
	cout<<"La suma de "<<a<<"+"<<b<<" es: "<<c<<endl;
	
}

void resta(){
	int a, b, c;
	cout<<"ingresa el primer numero: ";cin>>a;
	cout<<"ingresa el segundo numero: ";cin>>b;
	c = a - b;
	cout<<"La resta de "<<a<<"-"<<b<<" es: "<<c<<endl;

}

void factorial(){
	int a;
	cout<<"Ingresa numero: ";cin>>a;
	int fac=1;
	for(int i=1 ; i<=a; i++){
		fac = i*fac;
	}
	cout<<"El factorial de "<<a<<" es: "<<fac<<endl;
}
