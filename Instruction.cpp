#include "Instruction.h"
#include <cstdint>
#include <iostream>

Instruction::Instruction(InstructionType inst_type) : instructiontype (inst_type) {
	
}

Add::Add() : Instruction(ADD) {

}

void Add::execute() {
	std::cout << "Adding numbers" << std::endl;
}

Sub::Sub () : Instruction(SUB) {

}

void Sub::execute() {
	std::cout << "Subbing numbers" << std::endl;
}

Print::Print(std::string msg) : Instruction(PRINT), message(msg) {

}

void Print::execute() {
	std::cout << "Printing: " << message << std::endl;
}