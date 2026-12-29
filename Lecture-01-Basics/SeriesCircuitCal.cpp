#include <iostream> 
int main() {
    double V, R1, R2, R3, I, RT,P;
double V1, V2, V3;
     
    std::cout << "Enter source voltage (V): ";
    std::cin >> V;
    std::cout << "Enter R1: ";
    std::cin >> R1;
    std::cout << "Enter R2: ";
    std::cin >> R2;
    std::cout << "Enter R3: ";
    std::cin >> R3; 

    // calculations 

        RT = R1 + R2 + R3; // total resistance 
        I = V / RT; // Current 
        P = V * I;  // total power 
      
        V1 = I * R1;
        V2 = I * R2;
        V3 = I * R3; 
        
        // output
    
    std::cout << "Total resistance: " << RT << " ohms" << std::endl;
    std::cout << "Current: " << I << " amps" << std::endl; 
    std::cout << "Total Power: " << P << " watts" << std::endl;
   std::cout << "Voltage across R1: " << V1 << " volts" << std::endl; 
   std::cout << "Voltage across R2: " << V2 << " volts" << std::endl; 
   std::cout << "Voltage across R3: " << V3 << " volts" << std::endl;

    return 0;

}
