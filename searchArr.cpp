//Searching an array for an element!!
#include <iostream>
int main(){
    int numbers[]={1,2,3,4,5,6,7,8,9,10};
    int size=sizeof(numbers)/sizeof(int);
    int num;
    std::cout<<"Enter the number u want to search in the array: ";
    std::cin>>num;
    //now searching!!
    for (int i=0;i<size;i++){
        if(numbers[i]==num){
            std::cout<<"We found the number "<<num<<" at postion "<<i<<" yay !!"<<std::endl;
            break;
        }
        else{
            std::cout<<"We couldn't find the number oh no!!"<<std::endl;
        }
    }
    return 0;
}
