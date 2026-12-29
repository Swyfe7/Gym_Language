#ifndef REPS_H
#define REPS_H

#include "Gym.h"

class Reps : public Gym{
	public:
		Reps();
		Reps(int num);
		Reps(double value);
		Reps operator+(Reps& second);
		Reps operator-(Reps& second);
		Reps operator*(Reps& second);
		Reps operator/(Reps& second);
		Reps operator=(const Reps& equals);
		bool operator==(const Reps& compare);
		bool operator>(const Reps& compare);
		bool operator<(const Reps& compare);

};



#endif
