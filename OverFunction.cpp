#include <iostream>


void bakePizza();
void bakePizza(std::string topping1);
void bakePizza(std::string topping1, std::string topping2);


int main(){

    bakePizza("Pepperoni", "Green beans");



    return 0;
}

void bakePizza(){
    std::cout << "here is your pizza!\n ";
}
void bakePizza(std::string topping1){
    std::cout << "Here is your  " << topping1 << " pizza!\n";


}
void bakePizza(std::string topping1, std::string topping2){
    std::cout << "Here is your  " << topping1 << topping2 << " pizza!\n";
}

/// Overloaded functions are functions with the same names but with different paramteres also 
/// known as function signatuires. 
/// Each function has to be from the top and bottom in order to be read.
