#pragma once
#include <cstdint>
#include <string>

#ifndef INSTRUCTION_H
#define INSTRUCTION_H

enum InstructionType
{
	ADD, SUB, PRINT
};

class Instruction {
public:
	virtual void execute()=0;
	Instruction(InstructionType inst_type);

private:
	InstructionType instructiontype;
};

class Add : public Instruction {
public:
	Add ();
	void execute();
};

class Sub : public Instruction {
public:
	Sub();
	void execute();
};

class Print : public Instruction {
public:
	Print(std::string msg);
	void execute();
private:
	std::string message;
};

#endif // INSTRUCTION_H
