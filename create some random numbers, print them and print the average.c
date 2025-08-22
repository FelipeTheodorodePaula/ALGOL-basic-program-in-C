#include <stdio.h>
#include <time.h>
// create some random numbers, print them and print the average.
int NN = 20;
int main ()
{
	srand(time(NULL));
	int i;
	float sum;
	printf ("\nrandom numbers: ");
	sum = 0;
	for (i = 1; i < 20; i++)
	{
		float x;
		x = rand();
		sum = sum + x;
		printf ("%.0f ", x);
	}
	printf ("\naverage is: %f", sum / NN);
}
