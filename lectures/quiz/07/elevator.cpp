#include<iostream>
#include"elevator.h"

Elevator::Elevator(int capacity){
    if(capacity < 0){
        std::cerr << "Invalid capacity!\n";
        capacity = 1;
    }
    this->capacity = capacity;
    floor = 0;
    for (int i = 0; i < capacity; ++i) {
        this->floors[i] = 0;
    }
}


void Elevator::request(int floor){
    this->floor = floor;
}

Elevator::~Elevator(){
}