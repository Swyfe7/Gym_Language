#include "Gym.h"
#ifndef WEIGHT_H

#define WEIGHT_H
class Weight : public Gym{

	public:
		Weight();
		
		Weight(double num);
		
		Weight operator+(Weight& second);
		
		Weight operator-(Weight& second);
		
		Weight operator*(Weight& second);
		
		Weight operator/(Weight& second);
		
		Weight operator=(const Weight& equals);
		
		bool operator==(const Weight& compare);
		
		bool operator<(const Weight& compare);
		
		bool operator>(const Weight& compare);






};















#endif
