//Now lets see what typedef is?
# include <iostream>
typedef std::string str_t;
int main(){
    //type def is basically aliasing the defiantion type in place of something we like!!
    str_t name;
    name="manan Vashist";
    std::cout<<"the logic works:- "<<name;
    return 0;
}
