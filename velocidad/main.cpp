 
#include <iostream>
using namespace std;

class Velocidad {
    
    private:
    
    double distancia; // distancia en kilometros
    int tiempo; // tiempo en hora
    
    public:
    
    Velocidad (double n1, int n2) {
        
        distancia = n1 ;
        tiempo = n2; 
    }
    

    
    double calculoV () {
        
        return distancia / tiempo;
    }
    


};

int main()
{
    Velocidad carro1(10,2);
    
   cout << "la Velocidad del carro1 es: " << carro1.calculoV () << " km/s"<< endl;


    return 0;
}  