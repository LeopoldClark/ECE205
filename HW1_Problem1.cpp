#include <iostream>
#include <string>

using namespace std;

int time_s; //input

int hour, minute, seconds;
float re_h, re_m;

int main(){

    cout <<"Enter the time" <<endl;
    cin>>time_s;

    //hour, minute, seconds

    hour = time_s / 3600;
    minute = (time_s % 3600) / 60;
    seconds = time_s % 60;

    cout << "\nhour is " << hour << endl;
    cout << "minute is " << minute << endl;
    cout << "seconds is " << seconds << endl;

    //real number

    re_h = (float(time_s)) / 3600.0;
    re_m = (float(time_s)) / 60.0;

    cout << "\nthe real values are:" << endl;
    cout << "real hour is " << re_h << endl;
    cout << "real minute is " << re_m << endl;
    cout <<"\n" << endl;

    return 0;
}