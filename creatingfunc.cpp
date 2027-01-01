//we will create functions now!! yay
#include <iostream>
int dummy(int a,int b){
    return a+b;
} 
int main(){
    //function is basically a block of reusable code
    //function requires defination and caalling it!!
    int x;
    int y;
    std::cout<<"Enter the first number: ";
    std::cin>>x;
    std::cout<<"Enter the second number: ";
    std::cin>>y;
    std::cout<<"Addition of "<<x<<" and "<<y<<" is: "<<dummy(x,y);
    return 0;
    
}
//now for defining the function after the main function 
//we can use function prototype
//which is like writing the function defiantion line before main 
//like this: int dummy(int a,int b);
//int main and all that stuff
//after that function defiantion!!
//also the parmater and argument of the fucntion can have the same name!!
