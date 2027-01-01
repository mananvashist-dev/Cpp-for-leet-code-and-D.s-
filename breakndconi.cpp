//so wut is break and continue and how do they work?
#include <iostream>
int main(){
    //break means breraking out of a loop
    //continue skips the current iteration
    int num;
    int itr=0;
    while(itr<10){
        std::cout<<"Enter ur number: ";
        std::cin>>num;
        itr++;
        if(itr==2){
            std::cout<<"You have continued to next value!";
            continue;
        }
        else if(itr==6){
            std::cout<<"You breaked out of the loop yay!!";
            break;
        }
    }
    return 0;
}
