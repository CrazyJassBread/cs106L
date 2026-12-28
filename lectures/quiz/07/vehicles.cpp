#include"vehicles.h"

Vehicle::Vehicle(int seats) : seats{seats} {}

Bus::Bus(int seats): Vehicle(seats) {seats} {}

int Bus::getCapacity() {
    return seats*2;
}