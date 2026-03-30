#pragma once 

#include"../models/user.h"
#include"../models/seat.h"

class BookingService{
    private:
    static BookingService* instance;
    BookingService();
    public:
    static BookingService* getInstance();
    bool bookSeat(User* user, Seat* seat);
};
