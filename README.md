# Array-reverse-sums-and-averages
##Problem
I needed to read an array of numbers, print it in reverse, calculate both integer and real sums and averages, and also report how many values are above the average and where the maximum is.   

##What I built
A C program (array_solution.c) that reads n floating-point numbers into an array of size 100, loops from n - 1 down to 0 to accumulate integer and float sums while printing elements in reverse, and outputs the integer and real sums and averages.   

##How it works
Read n and store n float values in array v.Loop from i = n - 1 down to 0, adding each element to sum1 (int) and sum2 (float) and printing v[i].Compute avg = sum1 / n and avg2 = sum2 / n.Print summint, avgint, summreal, and avgreal.

##How I tested it
I tested the program with {5, 8, 10, 1, 9} (n = 5) and checked that the reverse order, integer sum and average, and real sum and average matched the expected values.  

##What I learned
Starting a reverse loop at n - 1 avoids out-of-bounds reads, and computing avg2 with a floating-point sum avoids truncating real averages.   

##Limitations
The code does not yet count how many values are above the average, does not find the index of the maximum value, has no bounds check for n > 100 or n == 0, and converts float elements into int sum1 inside the loop.   
