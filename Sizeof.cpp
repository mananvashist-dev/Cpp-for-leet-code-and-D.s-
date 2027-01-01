//taking about size of operator 
#include <iostream>
int main(){
    //size of() determines the size in bytes
    //of things like variables,datatypes,class,object and etc
    double gpa=2.5;
    std::cout<<sizeof(gpa)<<"bytes";
    char grades[]={'a','b','c','d','e'};
    return 0;
}
