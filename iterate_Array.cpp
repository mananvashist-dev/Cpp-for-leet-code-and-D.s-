//now iterating over a string!!
#include <iostream>
int main(){
    std::string students[]={"Spongebob","Patrick","Squidward"};
    //std::cout<<students[0];//now we can do like this one by one
    //or like this 
    for(int i=0;i<sizeof(students)/sizeof(std::string);i++){
        //here in above the condition as we can see 
        //by this we don't have to claulate or guess 
        //the length of the array this will reduce the chance of error 
        //it is basiclaly the size of array divided by the size of the data type pf the array!!
        //it will claulate the lentgh automatically!!
        std::cout<<students[i]<<std::endl;
    }
    return 0;
