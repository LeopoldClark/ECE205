#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int hours, dependents; //input

float totIncome, socSec, fedInc, state, local, uniD, healthIns, netIncome, deductions; //integers

int main(){

    //request hours worked in a given week
    cout << "Please enter total hours worked this or any given week: " <<endl; //question prompt for hours
    cin>>hours; //user input for hours

    //request number of dependents
    cout <<"\nPlease enter number of dependents: " <<endl; //question prompt for dependents
    cin>>dependents; //user input for dependents

    //calculation of income and deductions
    if (hours > 40){
        totIncome = (40 * 36.75) + ((hours - 40) * (36.75 * 1.5)); //total income with overtime pay
    }else{
        totIncome = hours * 36.75; //total income without overtime pay
    }
    socSec = totIncome * .06; //social security deduction
    fedInc = totIncome * .14; //federal income tax deduction
    state = totIncome * .04; //state tax deduction
    local = totIncome * .01; //local tax deduction
    uniD = 20; //unemployment deduction
    if (dependents >= 2){ //health insurance deduction based on number of dependents
        healthIns = 40;
    }else{
        healthIns = 0;
    }
    netIncome = totIncome - (socSec + fedInc + state + local + uniD + healthIns); //net income after all deductions
    deductions = socSec + fedInc + state + local + uniD + healthIns; //total deductions

    std::cout << std::setprecision(2) << std::fixed; //set decimal precision for currency output

    cout << "\nYou worked " << hours << " hours and earned: $" << totIncome << " this week!" << endl; //output total income
    cout << "\nThe following are your deductions: " << endl; //output deductions
    cout << "6% for Social Security: $" << socSec << endl; //output social security deduction
    cout << "14% for Federal Income Tax: $" << fedInc << endl; //output federal income tax deduction
    cout << "4% for State Tax: $" << state << endl; //output state tax deduction
    cout << "1% for Local Tax: $" << local << endl; //output local tax deduction
    cout << "Unemployment Deduction: $" << uniD << endl; //output unemployment deduction
    cout << "Health Insurance Deduction: $" << healthIns << endl; //output health insurance deduction
    cout << "Total Deductions: $" << deductions << endl; //output total deductions
    cout << "\nYour net income is: $" << netIncome << endl; //output net income

    return 0;

}