#include <iostream>
#include <thread>
#include <mutex>
#include <chorno>

class Game{
public:
    bool Game_over = false;
    

    void print(){
}

    void move(){

}

    void read_keys(){

}

    void game_over(){

    }

int main(){
    while (!Game_over){
        system("clear");
        print();
        std::this_thread::sleep_for(std::chrono::milliseconds(10));
    }
    while (!Game_over){
        system("clear");
        move();
        std::this_thread::sleep_for(std::chrono::milliseconds(10));
    }
    while (!Game_over){
        system("clear");
        read_keys();
        std::this_thread::sleep_for(std::chrono::milliseconds(10));
    }
}
}
