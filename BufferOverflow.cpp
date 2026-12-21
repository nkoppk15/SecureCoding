// BufferOverflow.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iomanip>
#include <iostream>
#include <limits>

int main()
{
  std::cout << "Buffer Overflow Example" << std::endl;


  const std::string account_number = "CharlieBrown42";
  char user_input[20];
  std::cout << "Enter a value: ";

  // std::setw(sizeof(user_input)) caps how many characters cin will extract.
  std::cin >> std::setw(sizeof(user_input)) >> user_input;

  // After the capped read, if there are still characters sitting in the input
  // buffer before the newline, it means their input was longer than we accepted.
  if (std::cin.peek() != '\n' && std::cin.peek() != EOF)
  {
	  std::cout << "Too much data entered! Input was truncated to "
		  << (sizeof(user_input) - 1) << " characters." << std::endl;

	  std::cin.clear();
	  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }
  std::cout << "You entered: " << user_input << std::endl;
  std::cout << "Account Number = " << account_number << std::endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
