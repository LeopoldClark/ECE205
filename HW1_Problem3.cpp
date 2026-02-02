#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int month; //months counter
float interest, principal, balance, totInterest, totPaid; //credit plan trackers

int main() {

    balance = 1000; //initial pricipal

    cout << "\nMonth#\t\tInterest\tPrincipal\tBalance\t\tTotal Interest\t\tTotal Paid\n"; //table header
    cout << setprecision(2) << fixed; //set decimal precision for currency output

 
    while (balance > 0) {

            month++; //add a month
            interest = balance * 0.015; //calculate interest for the month
            totInterest += interest; //add to total interest

            if (balance < 50) { //final payment adjustment
                principal = balance; //calculate principal for final payment
                totPaid += principal + interest; //add to total paid
                balance = 0; //set balance to 0 to end loop
            }else{           
                principal = 50 - interest; //calculate principal paid this month
                totPaid += 50; //add to total paid
                balance -= principal; //reduce balance by principal paid
            }

            cout << month << "\t\t$" << interest << "\t\t$" << principal << "\t\t$" << balance << "\t\t$" << totInterest << "\t\t\t$" << totPaid << std::endl; //output month data
        
        }

    return 0;

}