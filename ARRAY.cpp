//WHAT IS ARRRAY YAY!!
#include <iostream>
int main(){
    //it is an data strucutre thatcan hold multiple vakues 
    //they are used for implmentations!! for list
    //values are accessed by an index number
    //its values are stored in  continous adjacent memory blocks!!
    std::string car[]={"BMW","Mustang","Skyline GTR","NISSAN","MAZDA"};//array is created yay
    //also arrays values can be changed directly
    car[0]="Camero";
    //we can also declare an array with its size and then add its values one by one
    double prices[3];
    prices[0]=3.2;
    prices[1]=5.4;
    prices[2]=3.7;
    std::cout<<car[0]<<std::endl;
    std::cout<<car[2];
    return 0;
    
}

