//so nowhow to take in inputs?
#include <iostream>
int main(){
    //remember this cout<< cin>>
    //also this thing for printing or outputting
    //we have to keep in mind that the after printing the thing
    //whether the cursor goes on to next line or not 
    //for inputting we don't have to worry!! 
    //it takes the cursor to next line when we hit enter!!
    std::string name;
    int age;
    std::cout<<"What is ur age?";
    std::cin>>age;//so cin has \n in buffer
    std::cout<<"So ur age is: "<<age<<std::endl;
    std::cout<<"What is ur name? ";
    std::getline(std::cin>>std::ws,name);//std::ws removes any new line chracter in buffer
    std::cout<<"Good now my doubt is cleared whooo"<<std::endl;
    std::cout<<"SO ur name is: "<<name<<" and age is "<<age;
    //also while writing this code i had a doubt that we use variables like
    //why do we store it in variables?
    //So i think this is the best explanantion i can find
    //A variable is just a sticky note on a RAM slot—it's 
    //the only way to catch a live input before the CPU drops it and reuse it later
    //______________________________________________________________________________________
    //also one problem arise here like if we are tkaing a string in input which has space
    //only the thing before the space is considered!!
    //std::getline(std::cin,name);
    //so basically it will force std::cin to take full name and store it in name
    return 0;
}
