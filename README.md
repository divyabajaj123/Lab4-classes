# Lab 4 - Simple Class Declaration - Constructors and Other Methods

In this lab you will not create any main.cpp file.

Declare a class **Rectangle** in rectangle.h file. Do not define the methods in this file.

Data members:

    - length, width of type float

Methods:
    - Constructor that takes two floating-point values (first for length and second for width). Assign default values 0.0 if no values are provided.

    - getLength: returns the length of a rectangle object

    - getWidth: returns the width of a rectangle object

    - getArea: returns the area of a rectangle object. You do not store the area, so simply compute and return length * width

    - print: Prints the length and width of a rectangle


In the rectangle.cpp file, define all the methods.

### Run command
`make test`

The tests.cpp file has two test cases. Do not edit the file, but feel free to open and read it.

The tests file does not test for the print function. If all tests pass, but you did not define the print function, you will lose 10 points.
