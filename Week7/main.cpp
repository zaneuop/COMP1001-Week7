#include "array_constant_addition.h"
#include <Windows.h>
#include <iostream>
#include <chrono>
#include <string>

#define TIMES_TO_RUN 2000

int main()
{
	int t = 0;
	unsigned short val = 0;

	auto start_time = std::chrono::high_resolution_clock::now();

	do {
		val += ConstAdd_SSE();
		t += 1;
	} while (t < TIMES_TO_RUN);

	auto end_time = std::chrono::high_resolution_clock::now();

	int execution_time_ms = std::chrono::duration_cast<std::chrono::milliseconds>(end_time - start_time).count();

	std::cout << "Final value: " << val << std::endl;

	std::cout << "Function took " << execution_time_ms << " ms to execute " << t << " times." << std::endl;

#ifdef _DEBUG
	std::cout << "Build mode: Debug" << std::endl;
#else
	std::cout << "Build mode: Release" << std::endl;
#endif
}