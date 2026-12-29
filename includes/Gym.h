#include "Cpu.h"
#include "Memory.h"
#ifndef GYM_H
#define GYM_H
class Gym{
	protected:
		static Memory ram;
		static Cpu cpu;
		int placeinmem;
	public:
		static Cpu* getCpu();
		int getPlaceInMem();

		
};

#endif
