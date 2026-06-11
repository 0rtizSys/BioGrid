#include <iostream>
#include <vector>

std::vector<int> myFunc(int a, int b){
    return {a, b};
}

int main(){
    std::vector myList = myFunc(1, 6);

    for(auto i{0}; i < myList.size(); i++){
        std::cout << myList[i];
    }
}
