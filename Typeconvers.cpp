//Wut is type conversion
#include <iostream>
int main(){
    //basiclaly it is the conversion ogf one value to another type 
    //it is of two types implicit which happens automatically!!
    //Explicit in this we preced the value with new data type!!
    int x=3.4;
    //std::cout<<"here as x is integer it will automatcially convert x into integer!! "<<x;
    //the above one is an example of implicit!!
    double price = (int)300.23;
    //here the 3.114 is converted to 3 double to int!!
    std::cout<<price<<std::endl;//answer is 300!!
    //another example
    int y=(char)100;
    std::cout<<y<<std::endl;
    //REMEMBER THIS for explicit conversion!!
    //Right-to-Left Box Rule": the right side changes the value,
    //and the left side decides the final box (and how it prints)
    std::cout<<(char)100;
    return 0;
}
