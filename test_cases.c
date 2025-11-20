#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "labexam.h"

void test_q1() {
  char* ar1[] = {"123", "abc", "hello", "yes", "---"};
  char* correct1[] = {ar1[4], ar1[3], ar1[2], ar1[1], ar1[0]};
  reverse_subarray(ar1, 0, 4);


  char* ar2[] = {"ABC", "DEF", "GHI", "JKL"};
  char* correct2[] = {"ABC", "JKL", "GHI", "DEF"};
  reverse_subarray(ar2, 1,3);

  /**********test answer**********/ 
  bool okFlag = true;
  for(int i=0;i<5;i++)
    if (ar1[i] != correct1[i])
      okFlag = false;

  for(int i=0;i<4;i++)
    if (ar2[i] != correct2[i])
      okFlag = false;

  if (okFlag)
    printf("Q1 ok\n");
  else
    printf("Q1 ERROR\n");
}


void test_q2() { 
  char* str = "abcdabXBabc-bc";
  char* pattern = "abc";

  if (str_find_last(str, pattern)==8)
    printf("Q2 ok\n");
  else
    printf("Q2 ERROR\n");
}


bool is_even(int x) {
  return x%2==0;
}

void test_q3() { 
  LL_t* list = LL_create();
  LL_add_to_head(list, 0);
  for(int i=1;i<=3;i++) {
    LL_add_to_head(list, i);
    LL_add_to_tail(list, i);
  }
  // head->3->2->1->0->1->2->3


  int ans = LL_countif(list, is_even);
  /**********test answer**********/ 

  LL_free(list);
  
  if (ans==3)
    printf("Q3 ok\n");
  else
    printf("Q3 ERROR\n");
}


int main(void) {
  test_q1();
  test_q2();
  test_q3();
  return 0;
}
