#include "rocc.h"

// static inline void accum_write(int idx, unsigned long data)
// {
// 	ROCC_INSTRUCTION_SS(0, data, idx, 0);
// }

static inline int accum_read()
{
	int value;
	ROCC_INSTRUCTION_D(0, value, 2);
	return value;
}

static inline void accum_load(int idx, void *ptr)
{
	asm volatile ("fence");
	ROCC_INSTRUCTION_SS(0, (uintptr_t) ptr, idx, 1);
}

static inline void accum_store(void *ptr)
{
    asm volatile ("fence");
    int DNC; // Dummy No-Compute
    ROCC_INSTRUCTION_DS(0, DNC , (uintptr_t) ptr, 3);
}

// static inline void accum_add(int idx, unsigned long addend)
// {
// 	ROCC_INSTRUCTION_SS(0, addend, idx, 3);
// }

// unsigned long data = 0x3421L;
int data1 = 12;
int data2 = 34;
int data3 = 56;
int data4 = 10;


int main(void)
{
	int result;

	accum_load(0, &data1);
    accum_load(1, &data2);
    accum_load(2, &data3);
    accum_load(3, &data4);
	result = accum_read(0);

    int sum = data1 + data2 + data3 + data4;

    printf("Expected: %d, got: %d\n", sum, result);

    printf("Testing store operation\n");

    int memResult = 0;
    accum_store(&memResult);
    // accum_store(&memResult);
    
    printf("Memory result: %d\n", memResult);
    // printf("Memory result: %d\n", memResult);
    // printf("Memory result: %d\n", memResult);

	// if (result != data + 2)
	// 	return 1;

	// accum_write(0, 3);
	// accum_add(0, 1);
	// result = accum_read(0);

	// if (result != 4)
	// 	return 2;

	return 0;
}
