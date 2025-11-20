#ifndef LAB_EXAM_107_108_H
#define LAB_EXAM_107_108_H

#include <stdbool.h>

#include "lib/LL.h"


// gets an array ar of strings and two parameters start <= end
// and reverses the subarray ar[start...end]
// assumption: 0 <= start <= end < length of ar
void reverse_subarray(char** ar, int start, int end);


// finds the last appearance of pattern in str
// returns the index in str of the beginning of the last appearance
// if pattern is not in str, returns -1
int str_find_last(const char* str, const char* pattern); 


// gets a linked list of ints and a predicate
// returns the number of nodes in the list satisfying pred(node->data)==true
// when the function returns the linked list needs to be in its initial state
int LL_countif(LL_t* lst, bool (*pred)(int)); 

#endif
