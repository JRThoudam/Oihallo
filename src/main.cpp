#include <iostream>
#include <string>

void yenge(const std::string& text){
    std::cout << text << '\n';
}

void ꯌꯦꯡꯒꯦ(const std::string& text){
    yenge(text);
}

int main(){
    yenge("Hello World!");
    ꯌꯦꯡꯒꯦ("Hello Manipur!");
    return 0;
}