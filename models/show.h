#pragma once 
#include<vector>
#include<iostream>

#include "seat.h"

using namespace std;

class Show{
    public:
vector<Seat*>seats;
Show( int totalSeats){
    for( int i = 1; i<=totalSeats; i++){
        string id= "S"+to_string(i);
        Seat* seat = new Seat(id);
        seats.push_back(seat);


    }
}
void displaySeats(){
    for(Seat* s: seats){
        if(s->isBooked==false)
        cout<<s->seatId<<"this is free Seat"<<endl;
        else 
        cout<<s->seatId<<"book "<<endl;

    }
}
};
