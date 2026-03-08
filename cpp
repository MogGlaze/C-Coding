#include <iostream>
#include <ctime>

void happpBirthday(std::string name,int age){
    std::cout << "happy Birthday to " << name;
    std::cout << "happy Birthday to you!\n";
    std::cout << "happy Birthday dear you!\n";
    std::cout << "happy Birthday to you!\n";
    std::cout << "you are " << age << "years old!";




}

int main()
{
    std::string name = "GG";
    int age = 21;

  happpBirthday(name,age);
   
    return 0;
}
// Functions are resuable code to make codes simpler with storaging but if you want to movee
/// ints and and other types variables then you must declare it in the parenthesis of functions.

