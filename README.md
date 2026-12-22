Airgead Banking — CS 210 Portfolio

Airgead Banking is a C++ console application that compares investment growth with and without the monthly deposits. It displays annual ending balances and interest earned using monthly compounding.

Summarize the project and what problem it was solving.

This project helps users see how an initial investment, monthly deposits, an annual interest rate, and time affect savings. The program produces two reports so users can compare growth with and without additional monthly deposits. It makes the effect of regular saving and compound interest easier to understand.

What did you do particularly well?

I think the organization of the program and the input validation were the most important parts of this project. I separated the calculator class from the main function and used the same report function for both of the investment scenarios. Th program also checks user input and rejects entries such as negative amounts, fractional years, or numbers followed by extra characters. This helps keep the program organized and prevents invalid input from being used in the calculations.

Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?

One improvement I  would definitely make would be to separate the calculations from the report formatting. This makes the results easier to test and allow the same calculations to support a different interface later. I could also set reasonable upper limits for the number of years and other inputs to avoid excessively long reports or unrealistic calculations. In addition adding automated tests for known results, zero interest, and invalid input would help catch mistakes when making changes, this helps save vaulable time. 

Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?

One of the most challenging parts was keeping track of the monthly interest calculations while reporting the results by year. The monthly deposit needs to be added prior to that month’s interest being calculated, and the annual interest total needs to reset each year. Breaking the process into smaller steps helped me understand how the balance and interest totals both work together. Going forward, I plan to use course materials, C++ documentation, and the debugger in my dev environment to help me work through problems and become a more independent coder.

What skills from this project will be particularly transferable to other projects or course work?

The skills I can carry onward include using classes and functions, validating user input, working with loops, and formatting output. I can also apply the habit of breaking a larger problem into smaller parts, basically as though I am putting a puzzle together. These skills will be useful in future programming courses and as I continue working toward a career in technology.

How did you make this program maintainable, readable, and adaptable?

I used descriptive names, consistent formatting, and comments to explain important calculation decisions.I put the class declaration in a header file, the implementation in a separate source file, and the main function only creates and runs the calculator. I did find that reusing the report function reduces duplicate code, while the named constant for the number of months in a year makes the calculation much easier to understand. These choices make the program much easier to follow and also update.

isProject files

* main.cpp: Creates and runs the calculator.
* InvestmentCalculator.h: Declares the calculator class.
* InvestmentCalculator.cpp: Handles input, calculations, and report output.
* AirgeadBanking.vcxproj: Visual Studio C++ project configuration.

Build and run

With a C++17-compatible compiler, run these commands from the project directory:

g++ -std=c++17 -Wall -Wextra -pedantic main.cpp InvestmentCalculator.cpp -o AirgeadBanking
./AirgeadBanking
