#include <stdio.h>
#include "rocc.h"

// Function to write a value to the accelerator register
static inline void start_accelerating() {
  ROCC_INSTRUCTION(0, 0);
}

// Function to read a value from the accelerator register
static inline unsigned long read_from_acc(int regnum) {
  unsigned long value;
  ROCC_INSTRUCTION_DSS(0, value, 0, regnum, 0);
  return value;
}

// Function to accumulate a value to the accelerator register
static inline void accum_to_acc(int regnum, int addend) {
  ROCC_INSTRUCTION_SS(0, addend, regnum, 3);
}

// Function to load a value from memory into the accelerator
static inline void load_to_acc(int regnum, void* addr) {
  ROCC_INSTRUCTION_SS(0, (unsigned long)addr, regnum, 2);
}

int main() {
  int is_mem_ready = 0;
  int reg_num = 0;
  int test_value = 42;
  int test_value2 = 100;
  
  printf("Starting accelerator...\n");
  // start_accelerating();
  int result = read_from_acc(reg_num);
  printf("Accelerator returned: %d\n", result);
  
  return 0;
}