#include <stdio.h>

/* Prints a table for converting Fahrenheit to Celsius */
main() {
	/* Fahrenheit and Centigrade variables */
	int fah, cen;

	/* Table bounds and step */
	int lower, upper, step;

	/* Define upper, lower and step */
	lower = -100;
	upper = 400;
	step = 20;

	/* Loop to generate table */
	fah = lower;

	printf("Fahrenheit\t|\tCelsius\n");
	
	while (fah <= upper) {
		cen = 5 * (fah - 32) / 9; /* Due to integers, 5/9 is 0, so this is necessary */
		printf("\t%d\t|\t%d\n", fah, cen);
		fah += step;
	}
}
