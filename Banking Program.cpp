#include <iostream>
#include <iomanip>

void ShowBalance(double balance);
double deposit();
double withdraw(double balance);

int main(){

    double balance = 69.69;
    int choice = 0;
    do
    {
        std::cout << "Enter your choice: \n";
        std::cout << "1. Show Balance\n";
        std::cout << "2. Deposit Money\n";
        std::cout << "3. Withdraw Money\n";
        std::cout << "4. Exit\n";

        std::cin >> choice;

        std::cin.clear();
        fflush(stdin);

        switch (choice){
            case 1: ShowBalance(balance);
                break;
            case 2: balance = balance + deposit();
                ShowBalance(balance);
                break;
            case 3: balance = balance - withdraw(balance);
                ShowBalance(balance);
                break;
            case 4: std::cout << "Goodbyen";
                break;
            default: std::cout << "Invalid Choice";
        }
    } while (choice != 4);


    return 0;
}


void ShowBalance(double balance){
        std::cout << "Your balance is: $" << std::setprecision(2) << std::fixed << balance << '\n';

}
double deposit(){
    double amount = 0;
    std::cout << "How much would you like to deposit: ";
    std:: cin >> amount;
    
    if(amount > 0){

    return amount;

    }
    else{std::cout <<"Thats not a valid amount: ";
         return 0;
        }
  
}
double withdraw(double balance){
    double amount = 0;

    std::cout << "How much would you like to withdraw: ";
    std:: cin >> amount;

    if(amount <= balance){
        return amount;
    }
    else{
        std::cout << "you do not have enough money";
        return 0;
    }

    
    return 0;
}
