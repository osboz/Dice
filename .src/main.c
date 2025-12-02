#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define COUNT 50000
#define DiceCount 2
#define DiceMaxValue 6
#define DiceValues DiceCount *DiceMaxValue - DiceCount + 1

unsigned int diceSums[DiceValues];

int main()
{
  srand((unsigned int)time(NULL)); // seed the random number generator

  for (size_t i = 0; i < COUNT; i++)
  {
    unsigned int sum = 0;

    for (size_t j = 0; j < DiceCount; j++)
      sum += (rand() % DiceMaxValue);
    
    diceSums[sum] += 1;
  }

  for (size_t i = 0; i < DiceValues; ++i)
  {
    double percent = (double)diceSums[i] / (double)COUNT * 100.0;
    int bars = (int)(percent / 1); // one bar per 1 %

    printf_s("%2d : %6d : %5.2f%% ", // sum, count, percent
             i + DiceCount,
             diceSums[i],
             percent);

    for (int b = 0; b < bars; ++b)
      printf_s("|");
    printf_s("\n");
  }

  return 0;
}