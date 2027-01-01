//now making random event generator which is related to the random number
#include <iostream>
#include <ctime>
int main(){
    srand(time(0));//srand fucntion
    int rand_num=rand() %2 + 1;//rand fucntion
    switch(rand_num){
        case 1:
        std::cout<<"You won a lottery ticket yay!!"<<std::endl;
        break;
        case 2:
        std::cout<<"Better luck next time!!"<<std::endl;
        break;
    
        
    }
    return 0;
    
}
