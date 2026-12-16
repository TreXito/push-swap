#include "push_swap.h"

int	get_index(const int *numbers, int num, int size)
{
	int	i;
	int	smaller_num;

	i = 0;
	smaller_num = 0;
	while (i < size)
	{
		if (numbers[i] < num)
			smaller_num++;
		i++;
	}
	return (smaller_num);
}

t_node	*new_node(int num, int index) //or do this with whole int array
{
	t_node *new_node;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->value = num;
	new_node->index = index;
	new_node->next = NULL;
	return (new_node);
}

t_node	prepare_stack(t_node *stack, int *numbers, int size)
{
	int	i;
	int	index;
	t_node	*head;
	t_node	*tail;
	t_node	*node;

	i = 0;
	index = 0;
	head = NULL;
	tail = NULL;
	while (i < size)
	{
		index = get_index(numbers, numbers[i], size);
		node = new_node(numbers[i], index);
		if (head == NULL)
			head = node;
		else
			tail = node;
	}
	return (head);
}

/* int	main(void)
{

} */
