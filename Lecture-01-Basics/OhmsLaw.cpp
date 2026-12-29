#include <iostream> 
int main() {

    double V;
    double A;
    double R; 
    
    std::cout << "Enter Voltage (V): "; std::cin >> V;
    std::cout << "Enter Current (A): "; std::cin >> A;
        R = V / A;
    std::cout << "Resistance: " << R << " ohms" << std::endl;

    return 0;

}
