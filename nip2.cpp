#include<iostream>
#include<windows.h>
#include<math.h>
using namespace std;
int main(){
	
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	
	int nip=123;
	int intento;
	
	cout<<"Ingresa tu NIP";
	cin>>intento;
	if(intento==nip)
	{
	
		cout<<"**correcto**\n"<<intento<<"es tu numero de nip";
	}
	else{
	
		cout<<"Incorrecto. ";
		intento<nip?cout<<"Demasiado bajo":cout<<"Demasiado alto";
	}
	return 0;
}