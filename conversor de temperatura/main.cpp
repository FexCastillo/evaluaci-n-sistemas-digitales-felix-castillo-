
#include <iostream>
using namespace std;

class ConversorTemperatura {
    
    private:
    
    double celsius;

    
    public:
    
    ConversorTemperatura (double n1) {
        
        celsius = n1 ;

    }
    
    double conversionCF () {
        
        return (celsius * 1.8) + 32;
    }
    
    double conversionCK () {
        
        return celsius + 273.15;
    }

};

int main()
{
    ConversorTemperatura objeto1(100);
    
   cout << "celsius a fahrenheit: " << objeto1.conversionCF () << " °F"<< endl;
   cout << "celsius a kelvin: " << objeto1.conversionCK () << " K"<< endl;

    return 0;
}