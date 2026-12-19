
## Summary

This console program shows how an investment grows over time, with and without monthly deposits. The user enters an initial amount, monthly deposit, interest rate, and years. It prints a year-by-year report for each scenario showing account value and interest earned, to show how much a monthly deposit changes long-term.

## What I Did Well

I feel I did a solid job of exemplifying encapsulation, protecting the data within `Account` with getters and setters, and making DRY code where the one class handles both deposit and no-deposit scenarios.

## Improvements

- Method `formatLineItem` is still a work in progress and needs to be finished
- `system("pause")` is Windows-only and needs a more robust replacement.

## Challenges

I had a tough time working out how to handle bad input. There was a lot of trial and error, and many times I thought I had solved it only to realize, for example, there was now a `\n` char that caused an infinite loop.

## Transferable Skills

- defensive input handling
- OOP design
- splitting code across header and source files
- self code review

## Maintainability

By separating the display from the logic, adding features or updating the display would only touch one class or function, reducing the chance of introducing unexpected bugs. I also made sure my functions were single-purpose, following the design philosophy of "do one thing well", functions and variables are named clearly, and comments are concise.
