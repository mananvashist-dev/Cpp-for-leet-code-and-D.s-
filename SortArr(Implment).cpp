//Implemnting bubble sort for array!!
#include <iostream>
void sort(int arr[],int length);
int main(){
    int array[]={2,4,5,7,1,8,6,9,3,10};
    int size=sizeof(array)/sizeof(int);
    for(int i=0;i<size;i++){
        std::cout<<array[i]<<"\t";
    }
    std::cout<<"Now sorting our array"<<std::endl;
    sort(array,size);
    for(int i=0;i<size;i++){
        std::cout<<array[i]<<"\t";
    }
    
    //creating a sort function!! which will take in array as an paramter
    return 0;
}
void sort(int arr[],int length){
    int temp;
    // so we will have to iterate over our array once for each element
    //for this we will ahve to use nested list!!
    for(int i=0;i<length-1;i++){
        //we have used length-1 here becuase the largest value will bubble out to the right!!
        for(int j=0;j<length-i-1;j++){
            //we have used length-i here becuase we won't have to sort any elemnts which are already sorted!
            //also while reading this i had a doubt like 
            //what is the purpose of these loops then i remembered that
            //so the j loop does one full sweep (letting -i to not be here) 
            //and puts the largest number to right
            //but for this cycle of putting the largest number to the right we use loop i
            //for each time loop i runs it will make a largest number to come to right 
            //so basically i=sorted elements
            //that is why -i is there in loop j so it can stop at where the sorted elements starts!!
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                
            }
        }
    
    }
    
    
}
