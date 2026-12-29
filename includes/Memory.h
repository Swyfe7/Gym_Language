#ifndef MEMORY_H
#define MEMORY_H
#include <iostream>
#include <vector>
#include <map>
class Memory{
	private:
		std::map<int,std::string> memoryData;
		int indexAccumulator;
	public:
		Memory();
		int write(std::string data);
		void write(int index, std::string data);
		std::string read(int index);

};
#endif
