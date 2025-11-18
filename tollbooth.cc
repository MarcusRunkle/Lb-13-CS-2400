/**
 *    @file: tollbooth.cc
 *    @author: Marcus Runkle
 *    @date: 11-18-2025
 *    @brief: this program keeps track of the number of cars that have gone by and 
 *            how much money has been collected, by using a class a constructer and some functions
 *            and it allows the user to count these individually. 
 */

#include <iostream>
#include <iomanip>
using namespace std;

// Tollbooth  definition
class Tollbooth
{
private:
    int totalCars;    
    double totalMoney; 

public:
    //  initialize values
    Tollbooth() 
    {
        totalCars = 0; 
        totalMoney = 0.0; 
    }

    //  add paying cars
    void payinCar() 
    {
        totalCars++;        
        totalMoney += 0.50; 
    }

    // add non paying cars
    void nopayCar() 
    {
        totalCars++; 
    }

    // function to display cars and money 
    void display() 
    {
        cout << "Total number of cars: " << totalCars << endl;
        cout << "Total amount collected: $" << fixed << setprecision(2) << totalMoney << endl;
    }
};

// Main 
int main() 
{
    // Create a Tollbooth object
    Tollbooth booth;
    char choice;

    // loop to ask for input until they quit
    do {
        cout << "P - paid  N - Not paid  Q - Quit -> ";
        cin >> choice;
        choice = tolower(choice); // convert to lowercase for easy comparison

        // If 'p', count a paying car
        if (choice == 'p') {
            booth.payinCar();
        }
        // If 'n', count a non-paying car
        else if (choice == 'n') {
            booth.nopayCar();
        }

    } while (choice != 'q'); // Kquit when user enters 'q'

    // After quit display the totals
    booth.display();

    return 0;
}
