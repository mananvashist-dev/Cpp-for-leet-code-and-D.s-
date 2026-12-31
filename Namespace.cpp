//Wut are Namespaces?
# include <iostream>
namespace first{
    int x=1;
};
namespace second{
    int x=2;
};
namespace third{
    int x =3;
};
int main(){
    using namespace third;
    //so namespace basicallly provides a solution for preventing name conflicts
    //also it allows for identically named entities as long as the namespaces are different!!
    //lets see wut is this about!!
    //int x=0;
    //int x=1;//this will throw an error as we are declaring and  assigining a new value 
    //but if we were just reassigning  a declared variable it ill not show any error
    //now wut is x?
    //std::cout<<x<<std::endl;//so here we haven't mentioned which namespace we are using explicity!!
    std::cout<<first::x<<std::endl;//where "::" is scope resolution operator
    std::cout<<second::x<<std::endl;
    //so now we wrote using namespace third 
    //basicallly we defined the namespace outsied 
    //and wrote using namespace third explicity in main function defination
    std::cout<<x<<std::endl;
    //also for namespace std it can be written in inside main as well as outside main
    return 0;
}
