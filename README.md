# Airgead Banking — CS 210 Portfolio

Airgead Banking is a C++ console application that compares investment growth with and without monthly deposits. It displays annual ending balances and interest earned using monthly compounding.

## Summarize the project and what problem it was solving.

This project helps users see how an initial investment, monthly deposits, an annual interest rate, and time affect savings. The program produces two reports so users can compare growth with and without additional monthly deposits. It makes the effect of regular saving and compound interest easier to understand.

## What did you do particularly well?

I think the organization of the program and the input validation were strong parts of this project. I separated the calculator class from the main function and used the same report function for both investment scenarios. The program also checks user input and rejects entries such as negative amounts, fractional years, or numbers followed by extra characters. This helps keep the program organized and prevents invalid input from being used in the calculations.

## Where could you enhance your code? How would these improvements make your code more efficient, secure, and so on?

One improvement would be to separate the calculations from the report formatting. This would make the results easier to test and allow the same calculations to support a different interface later. I could also set reasonable upper limits for the number of years and other inputs to avoid excessively long reports or unrealistic calculations. Adding automated tests for known results, zero interest, and invalid input would help catch mistakes when making changes.

## Which pieces of the code did you find most challenging to write, and how did you overcome this? What tools or resources are you adding to your support network?

One challenging part was keeping track of the monthly interest calculations while reporting the results by year. The monthly deposit needs to be added before that month's interest is calculated, and the annual interest total needs to reset each year. Breaking the process into smaller steps helped me understand how the balance and interest totals work together. Going forward, I plan to use course materials, C++ documentation, and the debugger in my development environment to help me work through problems and become more independent with coding.

## What skills from this project will be particularly transferable to other projects or course work?

The skills I can carry forward include using classes and functions, validating user input, working with loops, and formatting output. I can also apply the habit of breaking a larger problem into smaller parts. These skills will be useful in future programming courses and as I continue working toward a career in technology.

## How did you make this program maintainable, readable, and adaptable?

I used descriptive names, consistent formatting, and comments to explain important calculation decisions. The class declaration is in a header file, the implementation is in a separate source file, and the main function only creates and runs the calculator. Reusing the report function reduces duplicate code, while the named constant for the number of months in a year makes the calculation easier to understand. These choices make the program easier to follow and update.

## Project files

- `main.cpp`: Creates and runs the calculator.
- `InvestmentCalculator.h`: Declares the calculator class.
- `InvestmentCalculator.cpp`: Handles input, calculations, and report output.
- `AirgeadBanking.vcxproj`: Visual Studio C++ project configuration.

## Build and run

With a C++17-compatible compiler, run these commands from the project directory:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp InvestmentCalculator.cpp -o AirgeadBanking
./AirgeadBanking
```

The included Visual Studio project specifies the v143 build tools and the Windows 10 SDK.

Enter a positive initial investment, a positive monthly deposit, a nonnegative annual interest percentage, and a positive whole number of years. Press Enter to display both reports, then enter `y` to try another scenario or `n` to exit. Deposits are added before interest is calculated each month; only displayed monetary values are rounded to two decimal places.
