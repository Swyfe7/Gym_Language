#include "../includes/Gym.h"
Memory Gym::ram;
Cpu Gym::cpu;
Cpu* Gym::getCpu()
{
	static bool connectedCheck;
	if(!connectedCheck)
	{
		Cpu::setMemory(&ram);
		connectedCheck = true;
	}
	return &cpu;
}
int Gym::getPlaceInMem()
{
	return placeinmem;
}
