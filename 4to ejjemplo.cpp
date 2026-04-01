#include<iostream>
#include<windows.h>//setConsole
using namespace std;
int main(void)
{
SetConsoleOutputCP(CP_UTF8);//p/imprimir chrs especiales
SetConsoleCP(CP_UTF8);//leer chrs especiales
int x;//Declara una variable entera
cout<< "Dame un numero: ";
cin>>x;
cout<<"Hola mundo\n";
cout<<"La variable x vale: "<<x;



return 0;	
	
}