#include <iostream>
#include "vec3.h"

int main(){
    std::cout<<"P3"<<std::endl;
    std::cout<<256<<" "<<256<<"\n";
    std::cout<<255<<"\n";
    for(int i=0;i<256;i++){
        for(int j=0;j<256;j++){
            std::cout<<j<<" "<<i<<" "<<0<<" ";
        }
        std::cout<<"\n";
    }
}