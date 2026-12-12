#include <iostream> // std::cin, std::cout
#include <exception> // for throw and catch
#include <limits>


double get_number(std::istream & input_stream) // returns a double
{
    double number{}; // initializes a double
    input_stream >> number;
    if(input_stream)
    {
        return number; // returns number when everything is ok
    }
    throw std::exception{}; // throw exception and initializes it
}


int main() 
{
    std::cout << "TUI Calculator: by xXThe_SunXx" << '\n'; // introduction

    while(true)
    {
        double number_1{};
        double number_2{};

        try
        {
            std::cout << ">>" << '\n'; // first number to calculate
            number_1 = get_number(std::cin);
        }
        catch(const std::exception &)
        {
            std::cout << "Something went wrong! Bad first number" << '\n';
            std::cin.clear(); // clears the failed state
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // drop the bad line
            return 1;
        }
    
        try
        {
            std::cout << ">>" << '\n'; // second number to calculate
            number_2 = get_number(std::cin);
        }
        catch(const std::exception &)
        {
            std::cout << "Something went wrong! Bad second number" << '\n';
            return 1;
        }

        char sign{};
        std::cout << "What operation would you like to perform: +,-,*,/ \n";
        std::cin >> sign;
        double answer{};

        if(sign == '+')
        {
            answer = number_1 + number_2;
        }

        if(sign == '-')
        {
            answer = number_1 - number_2;            
        }

        if(sign == '*')
        {
            answer = number_1 * number_2;
        }

        if(sign == '/')
        {
            answer = number_1 / number_2;
        }

        std::cout << ">> " << answer << '\n';


    }
}