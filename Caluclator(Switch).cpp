//now applying switch and creating a caluclator
#include <iostream>
char choice;
int main(){
    do{
    int a;
    std::cout<<"enter the first number!!:- ";
    std::cin>>a;
    int b;
    std::cout<<"Enter the second number!!:- ";
    std::cin>>b;
    int c;
    char operatr;
    std::cout<<"Enter an operation u would like to perform from (+,-,*,/)";
    std::cin>>operatr;
    switch(operatr){
        case '+':
        c=a+b;
        std::cout<<"Addition is:"<<c<<std::endl;
        break;
        case '-':
        c=a-b;
        std::cout<<"Subtraction is:"<<c<<std::endl;
        break;
        case '*':
        c=a*b;
        std::cout<<"Multiplication is:"<<c<<std::endl;
        break;
        case '/':
        c=a/b;
        std::cout<<"Divison is:"<<(float)c<<std::endl;
        break;
        default:
        std::cout<<"Pls choose a valid operator!!";
        break;
        
        
    }
    std::cout<<"Do u want to continue for yes y and for no n: ";
    std::cin>>choice;
    if(choice=='Y'|| choice=='y'){
        std::cout<<"You choose yay!"<<std::endl;
    }
    else if(choice=='N'||choice=='n'){
        std::cout<<"You choose OH no"<<std::endl;
    }
    else{
        std::cout<<"You choose somehting else mann!!"<<std::endl;
    }
    }
    while(choice=='Y'|| choice=='y');
    return 0;
    //now this will run until we write n or N or somethign else!!
    
}
