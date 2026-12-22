#include <iostream> 
int main() {
    double RT, R1, R2, R3, V, IT, I1, I2, I3, P;
        std::cout << "Enter source voltage: ";
        std::cin >> V;
        
        std::cout << "Enter R1: ";
        std::cin >> R1;

        std::cout << "Enter R2: ";
        std::cin >> R2;

        std::cout << "Enter R3: ";
        std::cin >> R3;

        RT = 1/((1 / R1) +  (1 / R2) + (1 / R3));
      
        std::cout << "Total resistance: " << RT << " ohms" << std::endl;
        
        
        
        
        
        
        
        return 0;
}