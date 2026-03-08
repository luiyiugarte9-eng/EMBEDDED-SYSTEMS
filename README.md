# Statistical Analysis Program in C

## Author

Luis Ugarte M.

## Project Description

This project consists of developing a simple application in the C programming language that performs basic statistical analysis on a dataset. The program works with an array of `unsigned char` values and calculates several statistical metrics such as the minimum, maximum, mean, and median. Additionally, the dataset is sorted from highest to lowest value.

The purpose of this assignment is to practice C programming syntax, compilation on the host machine, and the use of version control with Git. The project was developed as part of a programming assignment and follows the structure provided in the course repository.

The program analyzes a dataset of 40 elements defined in the `main()` function. After processing the data, the application prints the statistical results and the sorted dataset in a clear and formatted way on the screen.

## Repository Contents

This repository contains the following files:

* **stats.c**
  Implementation file that contains all the functions used to perform the statistical calculations and array sorting.

* **stats.h**
  Header file that declares the functions used in `stats.c`.

* **README.md**
  This file, which provides information about the author and a description of the project.

## Implemented Functions

The following functions were implemented in `stats.c`:

* **main()**
  Entry point of the program where the dataset is defined and the functions are executed.

* **print_statistics()**
  Prints the calculated statistics of the dataset including minimum, maximum, mean, and median.

* **print_array()**
  Prints all elements of the dataset to the screen.

* **find_median()**
  Calculates and returns the median value of the dataset.

* **find_mean()**
  Calculates and returns the mean (average) value of the dataset.

* **find_maximum()**
  Finds and returns the maximum value in the dataset.

* **find_minimum()**
  Finds and returns the minimum value in the dataset.

* **sort_array()**
  Sorts the dataset in descending order (from largest to smallest value).

## Program Behavior

1. The program initializes an array of 40 unsigned characters.
2. The array is printed to display the original dataset.
3. The array is sorted in descending order.
4. Statistical values (minimum, maximum, mean, and median) are calculated.
5. The results are printed in a formatted output.

All statistical results are rounded to the nearest integer.

## Technologies Used

* C Programming Language
* GCC Compiler
* Git and GitHub for version control

