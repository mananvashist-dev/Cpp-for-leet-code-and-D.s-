//wut is Switch?
#include <iostream>
int main(){
    //It is an alternative way to using many "else if" statements
    //compare one value against matching 
    int month;
    std::cout<<"choose month from 12: ";
    std::cin>>month;
    switch(month){
        case 1:
        std::cout<<"It is January!!";
        break;
        //break is sued here becuase of prevtning fall through
        //and to break out of switch
        //similarly for futher cases !!
        //for no matching cases
        default:
        std::cout<<"Please enter in numbers (1_12)!";
        
    }
    
}
