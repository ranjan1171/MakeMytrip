#include"BookingService.h"
#include<iostream>
using namespace std;
BookingService* BookingService::instance= nullptr;

BookingService::BookingService(){}

BookingService* BookingService::getInstance(){
    if(instance ==nullptr){
        instance= new BookingService();


    }
    return instance;
}

bool BookingService::bookSeat(User*  user ,Seat* seat ){
    seat->mtx.lock();
    if( seat->isBooked==true){
        seat->mtx.unlock();
        cout<<"seat is alredy booked"<<endl;
       return false;
    }
    
    seat->isBooked= true ;
    cout<<"User"<<user->UserId<<"booked"<<seat->seatId<<endl;
    seat->mtx.unlock();
    return true ;

}