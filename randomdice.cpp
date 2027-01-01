//now we will talk about random numbers
#include <iostream>
#include <ctime>
//to work with random numbers we ahev to the mdule ctime
int main(){
    //they are pseudo random NoT truly  random(but close)
    srand(time(NULL));//reference setting
    // int num=rand();
    //this will ghenrate a number
    //but for dice which has 6 values
    //we ahve to use the modulo operator here %
    //but that weillgive range0 to 5 
    //to solve that we add 1 to that
    int num=(rand()%6)+1;
    std::cout<<num;
}
