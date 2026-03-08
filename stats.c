/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file <stats.c> 
 * @brief <Implementation of task of course Systems Embedded >
 *
 * <Functions to Implement:
 
 *print_statistics() – A function that prints the statistics of an array, including the minimum,  maximum, mean, and median values.

 *print_array() – Given an array of data and its length, prints the array to the screen.
 
 *find_median() – Given an array of data and its length, returns the median value.

 *find_mean() – Given an array of data and its length, returns the mean (average) value.

 *find_maximum() – Given an array of data and its length, returns the maximum value.

 *find_minimum() – Given an array of data and its length, returns the minimum value.

 *sort_array() – Given an array of data and its length, sorts the array from largest to smallest.
 *
 * @author <Luis Ugarte>
 * @date <2026-3-7>
 *
 */


#include <stdio.h>
#include "stats.h"

//Functions for implement

void print_statistics(unsigned char *data, unsigned int length);
void print_array(unsigned char *data, unsigned int length);
unsigned char find_median(unsigned char *data, unsigned int length);
unsigned char find_mean(unsigned char *data, unsigned int length);
unsigned char find_maximum(unsigned char *data, unsigned int length);
unsigned char find_minimum(unsigned char *data, unsigned int length);
void sort_array(unsigned char *data, unsigned int length);


/* Size of the Data Set */
#define SIZE 40

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  
  /* Statistics and Printing Functions Go Here */
   
}

//In this place will be the code of functions
