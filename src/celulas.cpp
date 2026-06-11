#include <iostream>
#include <chrono>
#include <thread>
#include <random>
#include <vector>

#include "include/color/colors.h"

#define WIDTH 35
#define HEIGHT 20

struct Cell {
    int level;
};

float rando(){
    static std::random_device rd;
    static std::mt19937 gen(rd());
    static std::uniform_real_distribution<double> dist(0.0, 1.0);

    return dist(gen);
}

std::vector<int> myFunc(int y, int x){
    int cordY = y * rando(); 
    int cordX = x * rando();

    return {cordY, cordX};
}

void renderScreen(Cell z[HEIGHT][WIDTH]){
    for(auto y{0}; y < HEIGHT; y++){
            for(auto x{0}; x < WIDTH; x++){
                if(z[y][x].level == 0){
                    std::cout << ".";
                } else if(z[y][x].level == 1) {
                    std::cout << GREEN << "1" << RESET;
                } else if(z[y][x].level == 2) {
                    std::cout << BLUE << "1" << RESET;
                } else if(z[y][x].level == 3) {
                    std::cout << MAGENTA << "1" << RESET;
                } else {
                    std::cout << RED << z[y][x].level << RESET;
                }
            }
            std::cout << '\n';
        }
}

int main(){
    Cell grid[HEIGHT][WIDTH];

    for(auto y{0}; y < HEIGHT; y++){
        for(auto x{0}; x < WIDTH; x++){
                std::cout << (grid[y][x].level = 0);
        }
    }

    std::vector<int> newCords = myFunc(HEIGHT, WIDTH);
    grid[newCords[0]][newCords[1]].level = 1;

    while(1){

        
        std::cout << "\033[2J\033[H";
        
        // Aqui dibujamos el grid

        //std::cout << "test..." << std::endl; DEBUG

        renderScreen(grid);
        
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
    return 0;
}
