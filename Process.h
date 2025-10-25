#pragma once
#include "Instruction.h"
#include <string>
#include <cstdint>
#include <vector>
#include <memory>

#ifndef PROCESS_H
#define PROCESS_H

enum ProcessState {
	NEW, READY, RUNNING, WAITING, FINISHED
};

struct ProcessControlBlock {
	int process_id;
	std::string process_name;
	int program_counter=0;
	ProcessState process_state=NEW;
};

//typedef std::vector<Instruction> InstructionText;

class Process {
public:
	Process();

	void print(std::string message);
	ProcessState get_process_status();
	int get_process_id();
	void set_process_id(int id);
	void generate_instruction();
	void list_instruction();

private:
	ProcessState process_status;
	ProcessControlBlock PCB;
	std::vector<std::unique_ptr<Instruction>> text;
	//InstructionText text;
};

#endif // !PROCESS_H

