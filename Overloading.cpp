//what does overloading of fucntion mean
#include <iostream>
void Bakepizza();
void Bakepizza(std::string topping1);
int main(){
    //overloading  fucntion means functions with same name 
    //performing differnet fucntions due
    //to change in the apprmaters of fucniounction of defiantion 
    Bakepizza();
    std::string topping;
    std::cout<<"what topping would u like to have?";
    std::cin>>topping;
    Bakepizza(topping);
    
    return 0;
}
void Bakepizza(){
    std::cout<<"Here is ur pizza";
}
void Bakepizza(std::string topping1){
    std::cout<<"Here is ur "<<topping1<<" pizza!! yay!!"<<std::endl;
}
