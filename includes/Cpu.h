#include "Memory.h"
#ifndef CPU_H
#define CPU_H
class Cpu{
	private:
		std::vector <int> registar;
		std::vector <double> registarF;
		static Memory* ram;
	public:
		Cpu();
		
		int store();

		void store(int index);
		
		int storeF();

		void storeF(int index);

		void load(int address, int regnum);

		void loadF(int address, int regnum);
		
		void add();

		void addF();

		void subtract();

		void subtractF();

		void multiply();

		void multiplyF();

		void divide();

		void divideF();
		
		void equalTo();
		
		void lessthan();
		
		void greaterthan();
		
		void equalToF();
		
		void lessthanF();
		
		void greaterthanF();
		
		static void setMemory(Memory* ramptr);
		
		int getRegistar(int registarnum);

		double getRegistarF(int registarnum);

		void setRegistar(int regnum, int value);

		void setRegistar(int regnum, double value);


};
#endif
