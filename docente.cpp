#include "persona.cpp"
#include <iostream>

using namespace std;

class Docente : Persona{
	
	private :
		string codigo;
		string nit;
		float salario;
		string profesion;
		
	public : 
		Docente(){
		}
		Docente ( string c, string nom, string ape, string dir, int tel, string fn, bool gen, string cod, string n, float sal, string prof) : Persona(c,nom,ape,dir,tel,fn,gen,cod,n,sal,prof){
		codigo = cod;
		nit = n;
		cui = c;
		salario = sal;
		profesion = prof;
		}

		void setCodigo(string cod){codigo = cod;}
		void setNit(string n){nit = n;}
		void setSalario(float s){salaio = sal;}
		void setProfesion(string prof){profesion = prof;}
		
		string getCodigo(){return cod;}
		string getNit(){return nit;}
		string getSalaio(){return sal;}
		string getProfesion(){retunr prof;}
		
		void leer(){
			cout<<""<<endl;
			cout<<"Codigo: "<<codigo<<endl;
			cout<<"Nit: "<<nit<<endl;
			cout<<"Salaio: "<<salario<<endl;
			cout<<"Profesion: "<<sprofesion<<endl;
		}
	
	
};





