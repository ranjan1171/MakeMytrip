#pragma once 
#include<string>
#include<mutex>
using namespace std;

class Seat{
    public:
 string seatId;
 bool isBooked;
 std:: mutex mtx;

 Seat(string id){
    seatId= id;
    isBooked= false;
   


 }
};

