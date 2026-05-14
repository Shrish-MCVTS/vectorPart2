/*
Name: Shrish Kushwaha
Class: Software design
Lab: Make your own vector lab
Extra: Delay each action by 2 seconds
*/


#include <iostream>
#include <vector>
#include <chrono>
#include <thread>

void delay();

int main(){

    std::vector<float> grades = {75, 80, 95, 100};
    std::cout << "This is the intial vector filled with 4 marking period grades" << std::endl;

    delay();
    //displaying the intial vector
    for(auto itr = grades.begin(); itr != grades.end();++itr)
    {
        std::cout << *itr << std::endl;
    }

    delay();

    //inserting 85 to the vector
    grades.insert(grades.begin() + 1, 85);

     for(auto itr = grades.begin(); itr != grades.end();++itr)
    {
        std::cout << *itr << std::endl;
    }

    delay();

    //removing the 80 from the vector
    grades.erase(grades.begin() + 2);

     for(auto itr = grades.begin(); itr != grades.end();++itr)
    {
        std::cout << *itr << std::endl;
    }


    return 0;
}



void delay() {
    //delays the current thread by 2 seconds
    std::this_thread::sleep_for(std::chrono::seconds(2));
}

