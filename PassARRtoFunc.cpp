//Now how to pass an array to a function?
#include <iostream>
double getTotal(double cost[],int length);

int main(){
    double prices[]={32.4,53.2,45.5};
    int size=sizeof(prices)/sizeof(double);
    double total=getTotal(prices,size);
    //so when we pass an array to a fucntion when calling
    //we just need to write its  name and not the anme 
    //with square brackets!!
    std::cout<<'$'<<total;
    
    return 0;
}
double getTotal(double cost[],int length){//paramter in defiantion of array 
    double total=0;
    //for(int i=0;i<(sizeof(cost)/sizeof(double));i++){//here size of won't work it only works innside main
    //for that we will be writing size of in inside main and 
    //add a paramter and use it as an argument!!
    //so now!!
    for(int i=0;i<length;i++){
        total=total+cost[i];
    }
    return total;
}
