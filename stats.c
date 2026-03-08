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

/* Size of the Data Set */
#define SIZE (40)

//Functions for implement

void print_statistics(unsigned char *data, unsigned int length);
void print_array(unsigned char *data, unsigned int length);
unsigned char find_median(unsigned char *data, unsigned int length);
unsigned char find_mean(unsigned char *data, unsigned int length);
unsigned char find_maximum(unsigned char *data, unsigned int length);
unsigned char find_minimum(unsigned char *data, unsigned int length);
void sort_array(unsigned char *data, unsigned int length);

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

   /* Other Variable Declarations Go Here */
  unsigned int size =SIZE;

  /* Statistics and Printing Functions Go Here */

	printf("#########################################\n");
	printf("#                                       #\n");
	printf("#        TASK SYSTEMS EMBEDDED          #\n");
	printf("#      STATISTICAL DATA ANALYSIS        #\n");
	printf("#                                       #\n");
	printf("#########################################\n\n");
	printf("DATA FOR THE ANALYSIS\n\n");
	print_array(test, size);
	print_statistics(test,size);


        printf("\n\n");
        printf("SORT DATA ARRAY\n\n");
        sort_array(test, size);
        print_array(test, size);

}

/* Implement funcions of task */

/* Print Statistics */
void print_statistics(unsigned char *data, unsigned int length)
{
    printf("\n\n");
    printf("#########################################\n");
    printf("#                                       #\n");
    printf("#        DATA STATISTICS                #\n");
    printf("#      STATISTICAL DATA ANALYSIS        #\n");
    printf("#                                       #\n");
    printf("# \tMINIMUM: \t%u\t\t#\n", find_minimum(data,length));
    printf("# \tMAXIM: \t\t%u\t\t#\n", find_maximum(data,length));
    printf("# \tMEAN: \t\t%u\t\t#\n", find_mean(data,length));
    printf("# \tMEDIAN: \t%u\t\t#\n", find_median(data,length));
    printf("#########################################\n\n");
}

/* Print array */
void print_array(unsigned char *data, unsigned int length)
{
    unsigned int i;
    int sum=0;

    for(i = 0; i < length; i++)
    {
        printf("data[%u] = %u", i, data[i]);
        printf("\t");
        sum++;
        if(sum%10==0) printf("\n");
    }
}

/* Calcula media */
unsigned char find_mean(unsigned char *data, unsigned int length)
{
    unsigned int i;
    unsigned int sum = 0;

    for(i = 0; i < length; i++)
    {
        sum += data[i];
    }

    return (unsigned char)(sum / length);
}

/* find maximum */
unsigned char find_maximum(unsigned char *data, unsigned int length)
{
    unsigned int i;
    unsigned char max = data[0];

    for(i = 1; i < length; i++)
    {
        if(data[i] > max)
        {
            max = data[i];
        }
    }

    return max;
}

/* find minimum */
unsigned char find_minimum(unsigned char *data, unsigned int length)
{
    unsigned int i;
    unsigned char min = data[0];

    for(i = 1; i < length; i++)
    {
        if(data[i] < min)
        {
            min = data[i];
        }
    }

    return min;
}

/* sort array */
void sort_array(unsigned char *data, unsigned int length)
{
    unsigned int i, j;
    unsigned char temp;

    for(i = 0; i < length - 1; i++)
    {
        for(j = i + 1; j < length; j++)
        {
            if(data[i] > data[j])
            {
                temp = data[i];
                data[i] = data[j];
                data[j] = temp;
            }
        }
    }
}

/* Calculate media */
unsigned char find_median(unsigned char *data, unsigned int length)
{
    sort_array(data,length);

    if(length % 2 == 0)
    {
        return (data[length/2] + data[length/2 - 1]) / 2;
    }
    else
    {
        return data[length/2];
    }
}
