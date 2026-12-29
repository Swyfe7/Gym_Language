#include "../includes/Reps.h"

Reps::Reps()
{
	Gym::getCpu()->setRegistar(0, 0);
	this -> placeinmem = Gym::getCpu() -> store();
}

Reps::Reps(int value)
{
	Gym::getCpu()->setRegistar(0, value);
	this -> placeinmem = Gym::getCpu() -> store();

}

Reps::Reps(double value)
{
	Gym::getCpu()->setRegistar(0, value);
	this -> placeinmem = Gym::getCpu() -> storeF();

}
Reps Reps::operator+(Reps& second)
{
	Gym::getCpu()->load(this->placeinmem, 0);
	Gym::getCpu()->load(second.placeinmem, 1);
	Gym::getCpu()->add();
	int amt = Gym::getCpu()->getRegistar(2);
	return Reps(amt);
}

Reps Reps::operator-(Reps& second)
{
	Gym::getCpu()->load(this->placeinmem, 0);
	Gym::getCpu()->load(second.placeinmem, 1);
	Gym::getCpu()->subtract();
	int amt = Gym::getCpu()->getRegistar(2);
	return Reps(amt);
}

Reps Reps::operator*(Reps& second)
{
	Gym::getCpu()->load(this->placeinmem, 0);
	Gym::getCpu()->load(second.placeinmem, 1);
	Gym::getCpu()->multiply();
	int amt = Gym::getCpu()->getRegistar(2);
	return Reps(amt);
}

Reps Reps::operator/(Reps& second)
{
	Gym::getCpu()->load(this->placeinmem, 0);
	Gym::getCpu()->load(second.placeinmem, 1);
	Gym::getCpu()->divide();
	int amt = Gym::getCpu()->getRegistar(2);
	return Reps(amt);
}

Reps Reps::operator=(const Reps &equals)
{
	Gym::getCpu()->load(equals.placeinmem, 0);
	Gym::getCpu()->store(this->placeinmem);
	return *this;
}

bool Reps::operator==(const Reps& compare)
{
	Gym::getCpu()->load(this->placeinmem, 0);
	Gym::getCpu()->load(compare.placeinmem, 1);
	Gym::getCpu()->equalTo();
	return Gym::getCpu()->getRegistar(2);
}
bool Reps::operator>(const Reps& compare)
{
	Gym::getCpu()->load(this->placeinmem, 0);
	Gym::getCpu()->load(compare.placeinmem, 1);
	Gym::getCpu()->greaterthan();
	return Gym::getCpu()->getRegistar(2);
}

bool Reps::operator<(const Reps& compare)
{
	Gym::getCpu()->load(this->placeinmem, 0);
	Gym::getCpu()->load(compare.placeinmem, 1);
	Gym::getCpu()->lessthan();
	return Gym::getCpu()->getRegistar(2);
	
}
