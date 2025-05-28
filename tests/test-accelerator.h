#ifndef __MY_ACCELERATOR_H__
#define __MY_ACCELERATOR_H__

#include "rocc.h"

// Define a function to add two integers using your accelerator
// funct=0 corresponds to the functionality we defined in the accelerator
static inline int my_accelerator_add(int a, int b) {
  int result;
  ROCC_INSTRUCTION_DSS(0, result, a, b, 0);
  return result;
}

#endif // __MY_ACCELERATOR_H__