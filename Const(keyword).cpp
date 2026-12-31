//now we will be talking about const keyword
#include <iostream>
using namespace std;
int main(){
    //const basically prevents the variable from being modified by the compiler!!
    //lets write code to find circumference of a circle 
    const double PI=3.14;//now pi will not change throught the porgram
    //even if we assigna  new value to this variable the previous value will retain
    //and also the variable is written in upper case for ease of readibility!!
    double radius=10;
    double circumference=2*PI*radius;
    cout<<"The circumference of the circle is: "<<circumference;
    return 0;
}
