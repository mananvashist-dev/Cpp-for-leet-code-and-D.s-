//Useful string methods
#include <iostream>
int main(){
    
    std::string name;
    std::cout<<"Pls enter ur name: ";
    std::getline(std::cin>>std::ws,name);
    std::cout<<"Your name is: "<<name<<std::endl;
    if(name.length()>12){
        std::cout<<"Your name can't be over 12 characters mann!!"<<std::endl;
    }
    else{
        std::cout<<"Else welcome "<<name<<std::endl;
    }
    std::cout<<"Is the name field empty: "<<name.empty()<<std::endl;
    name.clear();
    std::cout<<"Is the name field empty now?: "<<name.empty()<<std::endl;
    name.append("@gmail.com");
    std::cout<<name<<std::endl;
    std::cout<<name.at(0)<<std::endl;
    name.insert(0,"@");//character in insert should be in double quotes!!
    std::cout<<name<<std::endl;
    std::cout<<name.find('@');//first occurence
    name.erase(0,3);//leaves the last which is 3 here it deltes 0,1,2
    std::cout<<name<<std::endl;

    return 0; 
}
