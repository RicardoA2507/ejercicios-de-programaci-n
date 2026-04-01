#include<iostream>
#include<windows.h>
#include<math.h>
using namespace std;
int main(){
	
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	
	int nip=123;
	int intento=0;
	
	cout<<"Ingresa tu NIP";
	cin>>intento;
	if(intento==123)
	{
	
		cout<<"**Incorrecto**\nAcceso concedido";
	}
	else{
	
		cout<<"**Incorrecto**\nAcceso denegado";
	}
	return 0;
}
