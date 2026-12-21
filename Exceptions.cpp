// Exceptions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <stdexcept>
#include <exception>

class CustomException : public std::exception {
private:
    std::string message;
    
public:
    explicit CustomException(const std::string& msg) : message(msg) {}

    const char* what() const noexcept override {
        return message.c_str();
    }

};


bool do_even_more_custom_application_logic()
{
  // TODO: Throw any standard exception

  std::cout << "Running Even More Custom Application Logic." << std::endl;
  throw std::logic_error("Custom Application Logic failed to initialize.");

  return true;
}
void do_custom_application_logic()
{
  // TODO: Wrap the call to do_even_more_custom_application_logic()
  //  with an exception handler that catches std::exception, displays
  //  a message and the exception.what(), then continues processing
  std::cout << "Running Custom Application Logic." << std::endl;

  try {
      if(do_even_more_custom_application_logic())
      {
          std::cout << "Even More Custom Application Logic Succeeded." << std::endl;
      }
  }

  catch (const std::exception& e) {
      std::cerr << "Error: " << e.what() << std::endl;
  }
  
  // TODO: Throw a custom exception derived from std::exception
  //  and catch it explictly in main
  
  std::cout << "Leaving Custom Application Logic." << std::endl;
  throw CustomException("Something went wrong!");
}

float divide(float num, float den)
{
  // TODO: Throw an exception to deal with divide by zero errors using
  //  a standard C++ defined exception

    if (den == 0) {
        throw std::invalid_argument("Division by zero is not allowed");
    }
    return (num / den);
}

void do_division() noexcept
{
  //  TODO: create an exception handler to capture ONLY the exception thrown
  //  by divide.
    try {
        float numerator = 10.0f;
        float denominator = 0;

        auto result = divide(numerator, denominator);
        std::cout << "divide(" << numerator << ", " << denominator << ") = " << result << std::endl;
    } catch (const std::invalid_argument& e){
        std::cerr << "Error: " << e.what() << '\n';
    }
}

int main()
{

    try {
        std::cout << "Exceptions Tests!" << std::endl;

        // TODO: Create exception handlers that catch (in this order):
        //  your custom exception
        //  std::exception
        //  uncaught exception 
        //  that wraps the whole main function, and displays a message to the console.
        do_division();
        do_custom_application_logic();
    }
    catch (const CustomException& e) {
        std::cout << "Custom exception caught: " << e.what() << '\n';
    }
    catch (const std::exception& e) {
        std::cout << "Standard exception caught: " << e.what() << '\n';
    }
    catch (...) {
        std::cerr << "Unknown exception caught!\n";
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
