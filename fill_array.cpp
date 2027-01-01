//Now will study fill function 
#include <iostream>
typedef std::string string_t;
int main(){
    //bscially it fills a rnage of elements with a specified value in an array
    //we can use it like this:- fill(begin,end,value)
    //string_t foods[10]={"pizza","pizza","pizza","pizza","pizza","pizza"};
    //so like this is wast of time filling in so much same vlaues in an array
    //now if the array was of 100 space then 
    //it will be very difficult to write each space with same item 
    //so to solve thsi isuue!!
    //we will use fill
    const int SIZE=2;
    string_t foods[SIZE];
    fill(foods,foods+SIZE/2,"pizza");//filling first half of the array!!
    //for filling the second half!!
    fill(foods+(SIZE/2),foods+SIZE,"Hamburger");
    for(int i=0;i<SIZE;i++){
        std::cout<<foods[i]<<std::endl;
    }
    
    return 0;
}
