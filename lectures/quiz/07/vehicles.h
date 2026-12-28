
class Vehicle {
protected:
    int seats;
public:
    explicit Vehicle(int seats);
    virtual ~Vehicle() = default;
    virtual int getcapacity() = 0;
};

class Bus: public Vehicle {
public:
    explicit Bus(int seats);
    int getcapacity() override;
};