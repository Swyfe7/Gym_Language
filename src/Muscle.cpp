#include "../includes/Muscle.h"
Muscle::Muscle()
{

}

void Muscle::printReps(Reps &reps)
{
	int memoryLocation = reps.getPlaceInMem();
	Gym::getCpu()->load(memoryLocation, 0);
	int number = Gym::getCpu()->getRegistar(0);
	std::cout << number;

}

void Muscle::printWeight(Weight &weight)
{

	int memoryLocation = weight.getPlaceInMem();
	Gym::getCpu()->loadF(memoryLocation, 0);
	double number = Gym::getCpu()->getRegistarF(0);
	std::cout << number;
}
