/**
 *    @file: counter.cc
 *    @author: Marcus Runkle
 *    @date: 11-18-2925
 *    @brief: a counter object that takes a value and if it's less than 10 it increments it
 */


#include <iostream>
#include <iomanip>
using namespace std;

// Counter definition
class Counter
{
public:
    Counter();               // initializes the counter value to 0
    Counter(int new_val);    // sets value according to argument
    void increment();        // increment by 1
    int get_value();         // returns value

private:
    int value;
};

// Counter  definitions
Counter::Counter()
{
    value = 0;
}

Counter::Counter(int new_val)
{
    value = new_val;
}

void Counter::increment()
{
    value = value + 1;
}

int Counter::get_value()
{
    return value;
}

// Main function
int main(int argc, char const *argv[])
{
    // starting value 
    int startVal = 5;      
    Counter c(startVal);

    cout << "Value at the beginning: " << c.get_value() << endl;

    // If the counter value is less than 10 use increment
    if (c.get_value() < 10)
    {
        c.increment();
    }

    cout << "Value at the end: " << c.get_value() << endl;

    return 0;
}
