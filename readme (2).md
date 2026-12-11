# I'm Thinking of a Number

A number guessing game written in C. The computer picks a number from 1 to 100, and you try to guess it.

## How to Build and Run

```bash
gcc -Wall -o guess guess.c
./guess
```

## Algorithm

1. Define constants: `TRUE` (1), `FALSE` (0), `MIN_NUMBER` (1), `MAX_NUMBER` (100), `AVERAGE_TURNS` (7), `DEBUG` (TRUE)
2. Declare a string `name`, integers `secret`, `guess`, `turns`, and `keepGoing`
3. Set `turns` to 0 and `keepGoing` to TRUE
4. Seed the random number generator with the current time
5. Set `secret` to a random number between `MIN_NUMBER` and `MAX_NUMBER`
6. Print "Hi, What is your name?"
7. Read the user's name into `name`
8. Print "Nice to meet you" followed by `name`
9. If `DEBUG` is TRUE, print the secret number
10. While `keepGoing` is TRUE:
    1. Add 1 to `turns`
    2. Print "turn", the turn number, and ask for a guess
    3. Read the user's guess into `guess`
    4. If `guess` is greater than `secret`, print "too high"
    5. Otherwise, if `guess` is less than `secret`, print "too low"
    6. Otherwise, print "you got it!" and set `keepGoing` to FALSE
11. Print the number of turns taken
12. If `turns` is less than `AVERAGE_TURNS`, print "very good"
13. Otherwise, if `turns` equals `AVERAGE_TURNS`, print "about average"
14. Otherwise, print "poor performance"

## Pushing the Envelope

- A `DEBUG` constant shows or hides the secret number, so testing is easy and the final game is fair
- The feedback includes a separate message for exactly 7 turns ("about average")

## Notes

- Input is assumed to be valid (names without spaces, guesses that are whole numbers)
