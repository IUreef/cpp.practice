#include <iostream> 
int main() {
        double RT, R1, R2, R3, V, IT, I1;
        double I2, I3, P;


        std::cout << "Enter source voltage: ";
        std::cin >> V;
        
        std::cout << "Enter R1: ";
        std::cin >> R1;

        std::cout << "Enter R2: ";
        std::cin >> R2;

        std::cout << "Enter R3: ";
        std::cin >> R3;

        RT = 1/((1 / R1) +  (1 / R2) + (1 / R3)); // total resistance 
      
        std::cout << "Total resistance: " << RT << " ohms" << std::endl;
        
        
        
        IT = V / RT; // total current
        std::cout  << "Total Current: " << IT << " amps" << std::endl;

        I1 = V / R1;
        std::cout << "Current through R1: " << I1 << " amps" << std::endl;

        I2 = V / R2; 
        std::cout << "Current through R2: " << I2 << " amps" << std::endl;


         I3 = V / R3; 
        std::cout << "Current through R3: " << I3 << " amps" << std::endl;
        
        P = V * IT;
        std::cout << "Total Power: " << P << " watts" << std::endl;


        
        return 0;
}
        
        
        
        
        
        
        return 0;
}
