#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#include "labexam.h"

void reverse_subarray(char** ar, int start, int end) {
  int i = start;
  int j = end;
  while (i<j)
  {
    char* temp = ar[i];
    ar[i] = ar[j];
    ar[j] = temp;
    i++;
    j--;
  }
}


int str_find_last(const char* str, const char* pattern) {
  if (str == NULL || pattern == NULL)
  {
    return -1;
  }
  
  int last_position = -1;
  int strLen = (int)strlen(str);
  int patternLen = (int)strlen(pattern);
  if (patternLen == 0)
  {
    return -1;
  }
  for (int i = 0; i < strLen - patternLen; i++)
  {
    for (int j = 0; j < patternLen; j++)
    {
      if (str[i+j] != pattern[j])
      {
        break;
      }
      if (j == patternLen)
      {
        last_position = i;
      } 
    } 
  }
  return last_position;
}


int LL_countif(LL_t* lst, bool (*pred)(int)) {
  if (lst == NULL || pred == NULL)
  {
    return 0;
  }
  int cnt = 0;
  node_t* cur = lst->head;
  while (cur != NULL)
  {
    if (pred(cur->data))
    {
      cnt++;
    }
    cur = cur->next;
  }
  
  return cnt;
}
