#include "../includes/Cpu.h"
#include <stdexcept>
#include <string>

Memory* Cpu::ram = nullptr;

Cpu::Cpu() : registar(3), registarF(3){}
int Cpu::store()
{
	int index;
	return index = ram->write(std::to_string(registar[0]));
}

void Cpu::store(int index)
{
	ram->write(index ,std::to_string(registar[0]));
}

int Cpu::storeF()
{
	int index;
	return index = ram->write(std::to_string(registarF[0]));
}

void Cpu::storeF(int index)
{
	ram->write(index ,std::to_string(registarF[0]));
}

void Cpu::load(int address, int regnum)
{
	if(regnum<0 || regnum >=3)
	{
		std::cout << "\n Error, Invalid Register number!";
		return;
	}
	try{
	std::string data = ram->read(address);
	int intdata = std::stoi(data);
	registar[regnum] = intdata;
	}
	catch(std::invalid_argument&) 
	{
		std::cout << "\nError that is an invalid non-numeric string";
	}
	catch(std::out_of_range&) 	{
		std::cout << "\nThe memory address is out of bounds";
	}
}

void Cpu::loadF(int address, int regnum)
{
	if(regnum<0 || regnum >=3)
	{
		std::cout << "\n Error, Invalid Register number!";
		return;
	}
	try{
	std::string data = ram->read(address);
	double doubledata = std::stod(data);
	registarF[regnum] = doubledata;
	}
	catch(std::invalid_argument&) 
	{
		std::cout << "\nError that is an invalid non-numeric string";
	}
	catch(std::out_of_range&)
	{
		std::cout << "\nThe memory address is out of bounds";
	}

}

void Cpu::add()
{
	registar[2] = registar[0] + registar[1];
}

void Cpu::addF()
{
	registarF[2] = registarF[0] + registarF[1];
}

void Cpu::subtract()
{
	registar[2] = registar[0] - registar[1];
}

void Cpu::subtractF()
{
	registarF[2] = registarF[0] - registarF[1];
}

void Cpu::multiply()
{
	registar[2] = registar[0] * registar[1];
}

void Cpu::multiplyF()
{
	registarF[2] = registarF[0] * registarF[1];
}

void Cpu::divide()
{
	registar[2] = registar[0] / registar[1];
}

void Cpu::divideF()
{
	registarF[2] = registarF[0] / registarF[1];
}

void Cpu::equalTo()
{
	if (registar[0]==registar[1])
	{
		registar[2] = 1;
	}
	else
		registar[2] = 0;
}
void Cpu::lessthan()
{
	if (registar[0]<registar[1])
	{
		registar[2] = 1;
	}
	else
		registar[2] = 0;
}
void Cpu::greaterthan()
{
	if (registar[0]>registar[1])
	{
		registar[2] = 1;
	}
	else
		registar[2] = 0;
}
void Cpu::equalToF()
{
	if (registarF[0]==registarF[1])
	{
		registarF[2] = 1;
	}
	else
		registarF[2] = 0;
}
void Cpu::lessthanF()
{
	if (registarF[0]<registarF[1])
	{
		registarF[2] = 1;
	}
	else
		registarF[2] = 0;
}
void Cpu::greaterthanF()
{
	if (registarF[0]>registarF[1])
	{
		registarF[2] = 1;
	}
	else
		registarF[2] = 0;
}
void Cpu::setMemory(Memory* ramptr)
{
	ram=ramptr;
}

int Cpu::getRegistar(int registarnum)
{
	if(registarnum >= 0 && registarnum < 3)
		return registar[registarnum];
	else
	{
		std::cout << "\nOut of bounds";
		return -1;
	}
	
}

double Cpu::getRegistarF(int registarnum)
{
	if(registarnum >= 0 && registarnum < 3)
		return registarF[registarnum];
	else
	{
		std::cout << "\nOut of bounds";
		return -1;
	}
	
}

void Cpu::setRegistar(int regnum, int value)
{
	if(regnum >= 0 && regnum < 3)
		this -> registar[regnum] = value; 
}

void Cpu::setRegistar(int regnum, double value)
{
	if(regnum >= 0 && regnum < 3)
		this -> registarF[regnum] = value; 
}
