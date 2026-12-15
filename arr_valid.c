#include "push_swap.h"

int	check_duplicates(int *numbers, int size)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (numbers[i] == numbers[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

/* int	main(void)
{
	int numbers[] = {1,1,3,4,5};
	int size = 5;
	printf("check: %d\n",check_duplicates(numbers, size));
	return (0);
} */
