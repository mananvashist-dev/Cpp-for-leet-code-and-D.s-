//now accpeting user input and plae it with in an array
//we will do one method which is good for beginners!!
#include <iostream>
int main(){
    std::string foods[5];
    int size=sizeof(foods)/sizeof(std::string);
    for(int i=0;i<size;i++){
        std::cout<<"enter a food u like: ";
        std::getline(std::cin>>std::ws,foods[i]);
    }
    std::cout<<"you like the following food: "<<std::endl;
    for(int i=0;i<size;i++){
        std::cout<<foods[i]<<std::endl;
    }
    return 0;
}
