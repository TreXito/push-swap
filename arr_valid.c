#include "push_swap.h"

int	check_duplicates(const int *numbers, int size)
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

int	is_sorted(const int *numbers, int size)
{
	int	i;

	i = 0;
	while (i < size - 1)
	{
		if (numbers[i] > numbers[i + 1])
			return (1);
		i++;
	}
	return (0);
}

/* int	main(void)
{
	int numbers[] = {1,1,3,5,4};
	int size = 5;
	printf("check_duplicates: %d\n", check_duplicates(numbers, size));
	printf("check_is_sorted: %d\n", is_sorted(numbers, size));
	return (0);
} */
