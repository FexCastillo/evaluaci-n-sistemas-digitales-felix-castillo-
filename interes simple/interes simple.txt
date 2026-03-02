
#include <iostream>
using namespace std;

class InteresSimple {
    
    private:
    
    double capital;
    double tasa; //porcentaje 
    int tiempo; // tiempo mensual

    
    public:
    
    InteresSimple (double n1, double n2, int n3) {
        
        capital = n1 ;
        tasa = n2;
        tiempo = n3; 
    }
    

    
    double calculoIS () {
        
        return capital * (tasa / 100.0) *  tiempo;
    }

};

int main()
{
    InteresSimple felix(25, 20, 12);
    
   cout << "interes de felix: " << felix.calculoIS () <<"$"<< endl;


    return 0;
}