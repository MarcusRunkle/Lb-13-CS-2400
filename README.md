# Lab 13 - Classes (100 points)

## Writing Classes with Constructors

### 1. Introduction

In this lab, you are going to get some more practice with writing classes with constructors  
and passing stream parameters as arguments to a member functions etc.

> **Please type your answers in the space below:**

Given the class definition below:

```cpp
class Counter
{
public:
    Counter(); // initializes the counter value to 0.
    Counter(int new_val); // value is set according to the incoming argument.
    void increment(); // increment counter value by 1.
    int get_value(); // returns the value of member variable

private:
    int value;
};
```

#### a. [5 points] Write the definition for the default constructor.

>Answer: Counter::Counter() {
  count = 0;
  new_val = val;
  count ++1;
  return val;
}

#### b. [5 points] Write the definition for the constructor with one argument

>Answer: void Counter::Counter() {
  new_val = val;
}

#### c. [5 points] Write the definition for the accessor function.

>Answer:int counter::getval () {
  return val;
}

#### d. [5 points] Write the definition for the increment function.

>Answer: counter::counter () {
  count = count + 1;
}

#### e. [10 points] Write a short program (main function) to do the following

- Create a Counter object with a value you choose (hint: use the constructor with one argument. Also look at the class notes on classes.
- If the value is less than 10, increment the value by 1.
- Print the original value and the incremented value.

```c++
Your code here:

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

```

### f. [20 points]

- Type the above program.
- Save this program as `counter.cc`.
- Compile and run the program to check whether you are getting the right output.
- If it is not correct, correct the program before submitting electronically.

**Example Output:**
```
Value at the beginning 5  
Value at the end 6
```

---

## 3. [50 points] Tollbooth Class - Write a Complete Program

Imagine a tollbooth at a bridge. Cars passing by the booth are expected to pay a 50 cent toll. Mostly they do, but sometimes a car goes by without paying.

The tollbooth keeps track of:

- the number of cars that have gone by
- the total amount of money collected

### Specifications

Create a class called `Tollbooth` with:

- Two data members:
  - `int` for total number of cars
  - `double` for total amount collected
- A constructor that initializes both to 0
- `payinCar()`:
  - Increments car total
  - Adds $0.50 to the cash total
- `nopayCar()`:
  - Increments car total
  - Adds nothing to cash total
- `display(ostream& fileout)`:
  - Displays totals to the screen
  - (Use versatile stream parameters — see pg 346–347)

Include a `main` function to test the class:

- The program should allow the user to:
  - Enter `'p'` to count a paying car
  - Enter `'n'` to count a non-paying car
  - Enter `'q'` to quit and display totals

Save this program as `tollbooth.cc`.

**Sample Output (user input in italics):**

```txt
P - paid N - Not paid Q - Quit -> *p*
P - paid N - Not paid Q - Quit -> *p*
P - paid N - Not paid Q - Quit -> *n*
P - paid N - Not paid Q - Quit -> *p*
P - paid N - Not paid Q - Quit -> *n*
P - paid N - Not paid Q - Quit -> *q*

Total number of cars: 5  
Total amount collected: $1.50
```

## 4. Submission

- Do not forget to push your repositories to GitHub
- Don’t forget to do the documentation
