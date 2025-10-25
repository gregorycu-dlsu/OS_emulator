#include "Process.h"
#include "Instruction.h"
#include <iostream>
#include <string>
#include <cstdint>
#include <random>
#include <memory>

// --- Random Number HELPER FUNCTION ---
static int getRandomInt(int min, int max) {
	static std::random_device rd;
	static std::mt19937 gen(rd());
	std::uniform_int_distribution<> distrib(min, max);
	return distrib(gen);
}
// --- Random Number HELPER FUNCTION ---

Process::Process() {
	process_status = NEW;
}

void Process::print(std::string message) {
		std::cout << message << std::endl;
}

ProcessState Process::get_process_status() {
	return process_status;
}

void Process::set_process_id(int id) {
	PCB.process_id = id;
}

int Process::get_process_id() {
	return PCB.process_id;
}

void Process::generate_instruction() {

	int i;
	int randomNumber;
	
	for (i = 0; i < 10; i++) {
		randomNumber = getRandomInt(1, 3);
		std::cout << "instruction type" << randomNumber << std::endl;
		if (randomNumber==1) {
			text.emplace_back(std::make_unique<Add>());
		}
		else if (randomNumber==2) {
			text.emplace_back(std::make_unique<Sub>());
		}
		else if (randomNumber == 3) {
			std::string msg= "Generated print message #" + std::to_string(i);
			text.emplace_back(std::make_unique<Print>(msg));
		}
		
	}

}

void Process::list_instruction() {

	for (const auto& inst_ptr : text) {
		inst_ptr->execute();
	}
}
