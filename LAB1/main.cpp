#include <iostream>
#include "include/replace.h"
int main(){
    std::string text;
    char oldValue ;
    int n;
    char newValue ;
    
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);
    std::cout << "Введите номер заменяемого вхождения: ";
    std::cin>>n;
    std::cout << "Введите заменяемый символ: ";
    std::cin>>oldValue;
    std::cout << "Введите новый символ: ";
    std::cin>>newValue;
    

    std::cout<<"Результат: "<<ReNth(text, n, oldValue, newValue)<<std::endl;
    
    return 0;
}