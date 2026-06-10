#include <iostream>
#include <chrono>
#include <thread>
#include <random>

#include "include/color/colors.h"

#define WIDTH 35
#define HEIGHT 20

struct Cell {
    bool alive;
};

int rand(){
    static std::random_device rd;
    static std::mt19937 gen(rd());
    static std::uniform_int_distribution dist(0,1);

    return dist(gen);
}

void renderScreen(Cell z[HEIGHT][WIDTH]){
    for(auto y{0}; y < HEIGHT; y++){
            for(auto x{0}; x < WIDTH; x++){
                if(z[y][x].alive){
                    std::cout << GREEN << "1" << RESET;
                } else {
                    std::cout << "0";
                }
            }
            std::cout << '\n';
        }
}

int main(){
    int test = 0;
    Cell grid[HEIGHT][WIDTH];

    while(1){

        std::cout << "\033[H";
        
        // Aqui inicializamos el grid
        for(auto y{0}; y < HEIGHT; y++){
            for(auto x{0}; x < WIDTH; x++){
                if(rand() == 1){
                    grid[y][x].alive = true;
                } else {
                    grid[y][x].alive = false;
                }
            }
        }
        
        // Aqui dibujamos el grid
        renderScreen(grid);
        
        std::this_thread::sleep_for(
            std::chrono::milliseconds(500)        
        );
    }
    return 0;
}
