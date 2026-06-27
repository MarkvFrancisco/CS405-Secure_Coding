// Exceptions.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
// standard library header for exceptions
#include <stdexcept>

//Custom exception class derived from std::exception
class CustomException : public std::exception
{
public:
  const char* what() const noexcept override
  {
    return "Custom application exception occurred.";
  }
};

bool do_even_more_custom_application_logic()
{
  // TODO: Throw any standard exception

  // For demonstration, I'll throw a std::runtime_error
  throw std::runtime_error("An error occurred in do_even_more_custom_application_logic.");

  std::cout << "Running Even More Custom Application Logic." << std::endl;

  return true;
}
void do_custom_application_logic()
{
  // TODO: Wrap the call to do_even_more_custom_application_logic()
  //  with an exception handler that catches std::exception, displays
  //  a message and the exception.what(), then continues processing
  std::cout << "\nRunning Custom Application Logic." << std::endl;

  //exception handler for do_even_more_custom_application_logic
  try
  {
    if(do_even_more_custom_application_logic())
    {
      std::cout << "Even More Custom Application Logic Succeeded." << std::endl;
    }
  }
  
  // Catching std::exception to handle any exceptions thrown by do_even_more_custom_application_logic
  catch (const std::exception& ex)
  {
    std::cout << "Caught exception in do_custom_application_logic: " << ex.what() << std::endl;
  }

  // TODO: Throw a custom exception derived from std::exception
  //  and catch it explictly in main

  std::cout << "Leaving Custom Application Logic." << std::endl;

  // Throwing a custom exception to be caught in main
  throw CustomException();
}

float divide(float num, float den)
{
  // TODO: Throw an exception to deal with divide by zero errors using
  //  a standard C++ defined exception

  // Check for division by zero and throw a std::runtime_error if it occurs
  if (den == 0)
    {
      throw std::runtime_error("Division by zero is not allowed.");
    }
    else
    {
      return (num / den);
    }
  
}

void do_division() noexcept
{
  //  TODO: create an exception handler to capture ONLY the exception thrown
  //  by divide.

  float numerator = 10.0f;
  float denominator = 0;

  //exception handler for divide function
  try
  {
    auto result = divide(numerator, denominator);
    std::cout << "divide(" << numerator << ", " << denominator << ") = " << result << std::endl;
  }
  catch (const std::runtime_error& ex)
  {
    std::cout << "Caught runtime_error in do_division: " << ex.what() << std::endl;
  }
}

int main()
{
  std::cout << "Exceptions Tests!" << std::endl;

  // TODO: Create exception handlers that catch (in this order):
  //  your custom exception
  //  std::exception
  //  uncaught exception 
  //  that wraps the whole main function, and displays a message to the console.
  
  //exception handlers for main function
  try
  {
    do_division();
    do_custom_application_logic();
  }
  catch (const CustomException& ex)
  {
    std::cout << "Caught custom exception in main: " << ex.what() << std::endl;
  }
  catch (const std::exception& ex)
  {
    std::cout << "Caught std::exception in main: " << ex.what() << std::endl;
  }
  catch (...)
  {
    std::cout << "Caught an uncaught exception in main." << std::endl;
  }
  std::cout << "Exiting main." << std::endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu