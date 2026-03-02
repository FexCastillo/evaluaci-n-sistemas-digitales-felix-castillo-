
#include <iostream>
using namespace std;

class Circulo {
    
    private:
    
    double radio;
    
    public:
    
    Circulo (double n1) {
        
        radio = n1 ;
    }
    

    
    double calculoA () {
        
        return 3.14 * radio * radio;
    }
    
    double calculoL () {
        
        return 2 * 3.14 * radio;
    }
    

};

int main()
{
    Circulo circulo1(100);
    
   cout << "Area: " << circulo1.calculoA () << endl; 
   cout << "circunferencia: " << circulo1.calculoL () << endl;


    return 0;
}