class Elevator {
private:
    int floor;
    int capacity;
    int floors[];
public:
    Elevator(int capacity);
    void request(int floor);
    int getCapacity(int capacity);
    void setCapacity(int floor);
    ~Elevator();
};