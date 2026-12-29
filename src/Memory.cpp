#include "../includes/Memory.h"

Memory::Memory() : indexAccumulator(0){}

int Memory::write(std::string data)
{
	int currentindex = indexAccumulator;
	memoryData[currentindex] = data;
	indexAccumulator++;
	return currentindex;
}
void Memory::write(int index, std::string data)
{
	memoryData.at(index) = data;
}

std::string Memory::read(int index)
{
	return memoryData.at(index);
}
