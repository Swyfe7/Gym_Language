#include "../includes/Weight.h"


Weight::Weight()
{
	Gym::getCpu()->setRegistar(0, 0);
	this -> placeinmem = Gym::getCpu() -> storeF();
}

Weight::Weight(double value)
{
	Gym::getCpu()->setRegistar(0, value);
	this -> placeinmem = Gym::getCpu() -> storeF();

}
Weight Weight::operator+(Weight& second)
{
	Gym::getCpu()->loadF(this->placeinmem, 0);
	Gym::getCpu()->loadF(second.placeinmem, 1);
	Gym::getCpu()->addF();
	int amt = Gym::getCpu()->getRegistarF(2);
	return Weight(amt);
}

Weight Weight::operator=(const Weight &equals)
{
	Gym::getCpu()->loadF(equals.placeinmem, 0);
	Gym::getCpu()->storeF(this->placeinmem);
	return *this;
}

Weight Weight::operator-(Weight& second)
{
	Gym::getCpu()->loadF(this->placeinmem, 0);
	Gym::getCpu()->loadF(second.placeinmem, 1);
	Gym::getCpu()->subtractF();
	double amt = Gym::getCpu()->getRegistarF(2);
	return Weight(amt);
}

Weight Weight::operator*(Weight& second)
{
	Gym::getCpu()->loadF(this->placeinmem, 0);
	Gym::getCpu()->loadF(second.placeinmem, 1);
	Gym::getCpu()->multiplyF();
	double amt = Gym::getCpu()->getRegistarF(2);
	return Weight(amt);
}

Weight Weight::operator/(Weight& second)
{
	Gym::getCpu()->loadF(this->placeinmem, 0);
	Gym::getCpu()->loadF(second.placeinmem, 1);
	Gym::getCpu()->divideF();
	double amt = Gym::getCpu()->getRegistarF(2);
	return Weight(amt);
}

bool Weight::operator==(const Weight& compare)
{
	Gym::getCpu()->loadF(this->placeinmem, 0);
	Gym::getCpu()->loadF(compare.placeinmem, 1);
	Gym::getCpu()->equalToF();
	return Gym::getCpu()->getRegistarF(2);

}
bool Weight::operator>(const Weight& compare)
{
	Gym::getCpu()->loadF(this->placeinmem, 0);
	Gym::getCpu()->loadF(compare.placeinmem, 1);
	Gym::getCpu()->greaterthanF();
	return Gym::getCpu()->getRegistarF(2);
}

bool Weight::operator<(const Weight& compare)
{
	Gym::getCpu()->loadF(this->placeinmem, 0);
	Gym::getCpu()->loadF(compare.placeinmem, 1);
	Gym::getCpu()->lessthanF();
	return Gym::getCpu()->getRegistarF(2);
}
