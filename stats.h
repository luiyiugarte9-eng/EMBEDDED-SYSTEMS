 * @param length Unsigned integer representing the size of the array.
 *
 * @return The mean value of the array as an unsigned char.
 */
unsigned char find_mean(unsigned char *data, unsigned int length);


/**
 * @brief Finds the maximum value in the data array.
 *
 * This function iterates through the array and compares
 * all elements to determine the largest value present.
 *
 * @param data Pointer to an unsigned char array containing the data.
 * @param length Unsigned integer representing the size of the array.
 *
 * @return The maximum value found in the array.
 */
unsigned char find_maximum(unsigned char *data, unsigned int length);


/**
 * @brief Finds the minimum value in the data array.
 *
 * This function iterates through the array and compares
 * all elements to determine the smallest value present.
 *
 * @param data Pointer to an unsigned char array containing the data.
 * @param length Unsigned integer representing the size of the array.
 *
 * @return The minimum value found in the array.
 */
unsigned char find_minimum(unsigned char *data, unsigned int length);


/**
 * @brief Sorts the array from largest to smallest.
 *
 * This function sorts the elements of the array in descending
 * order. After sorting, the first element contains the largest
 * value and the last element contains the smallest value.
 *
 * @param data Pointer to an unsigned char array containing the data.
 * @param length Unsigned integer representing the size of the array.
 *
 * @return None
 */
void sort_array(unsigned char *data, unsigned int length);


#endif /* __STATS_H__ */



