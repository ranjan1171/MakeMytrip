
#include<iostream>

#include"models/show.h"
#include"models/user.h"
#include"services/BookingService.h"

using namespace std;

int main(){
 User* user = new User("U1");
 Show show(5);
 cout<<" intital seats"<<endl;
 show.displaySeats();
 
 BookingService* service= BookingService::getInstance();
 service->bookSeat(user,show.seats[0]);
service->bookSeat(user,show.seats[0]);

cout<<" final seat"<<endl;
show.displaySeats();
return 0;
}

