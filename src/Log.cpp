#include "../includes/Log.h"


void Log::readReps(Reps &reps)
{
	int userinput = 0;
	
	std::cin >> userinput;
	
	while(std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(1000,'\n');
		std::cout << "\nError, Invalid input please try again";
		std::cin >> userinput;
	}
	Gym::getCpu()->setRegistar(0, userinput);
	Gym::getCpu()->store(reps.getPlaceInMem());
	
	
	
}
void Log::readWeight(Weight &weight)
{
	double userinput = 0;
	
	std::cin >> userinput;
	
	while(std::cin.fail())
	{
		std::cin.clear();
		std::cin.ignore(1000,'\n');
		std::cout << "\nError, Invalid input please try again";
		std::cin >> userinput;
	}
	Gym::getCpu()->setRegistar(0, userinput);
	Gym::getCpu()->storeF(weight.getPlaceInMem());
	
	
	
}
