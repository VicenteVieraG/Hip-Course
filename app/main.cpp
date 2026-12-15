#include <iostream>
#include <config.hpp>

void deviceInfo();

int main(){
    std::cout<<project_name<<std::endl;
    std::cout<<project_version<<std::endl;
    std::cout<<"C++ Standard: "<<__cplusplus<<std::endl;

    return 0;
}
