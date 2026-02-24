#include"persona.cpp"
#include<iostream>

using namespace std;
class Estudiante : Persona{
	private :
		string carnet;
		
		public :
		Estudiante() 
					{}	
		Estudiante(string c, string nom, string ape, string dir, int tel, string fn, bool gen, string cn) : Persona(c,nom,ape,dir,tel,fn,gen,cn)
		{
		carnet = cn;
		}
		//Settes
		void setCarnet(string cn){ string = cn;}
		
		//Gettes	
		string getCarnet(){return carnet;}
		
		void leer(){
			cout<<"Carnet: "<<carnet<<endl;	
		}
};
