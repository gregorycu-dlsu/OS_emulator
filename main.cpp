#include "Process.h"
#include <iostream>



int main() {
	Process test_process;
	test_process.set_process_id(100);

	test_process.print("Process created");
	std::cout << "PID: " << test_process.get_process_id() << std::endl;
	std::cout << "State: " << ProcessState (test_process.get_process_status()) << std::endl;
	test_process.generate_instruction();
	test_process.list_instruction();

	return 0;
}