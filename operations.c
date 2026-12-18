#include "push_swap.h"

t_node *swap(t_node *stack, t_node *node)
{
	t_node *head;
	t_node *n1;
	t_node *n2;
	t_node *n3;

	n1 = node;
	n2 = node->next;
	n3 = node->next->next;
	node = n2;
	node->next = n1;
	node->next->next = n3;
	head = node;

	return (head);
	/*
	    node == NULL → n1 = node then node->next dereferences NULL and crashes.
    node->next == NULL → n2 = NULL, then n3 = node->next->next dereferences NULL and crashes. A one-element list is a legal input and must survive.
    node->next->next == NULL → fine, no guard needed.

if (!node || !node->next) return (node); at the top kills both crash cases.
*/

}

t_node *push(t_node *stack, t_node *node)
{
	t_node *n1;
	t_node *n2;
	t_node *head;
	
	head = node;
	while (node->next->next != NULL)
	{
		node = node->next;
	}
	n2 = node;
	n1 = node->next;
	node->next = n1;
	node = n2;

	return (head);
}

t_node *rotate(t_node *stack, t_node *node)
{
	t_node *head;
	t_node *last;
	t_node *next;

	while (node->next != NULL)
	{
	last = node;
	next = node->next;
	// todo

	}
}

t_node *reverse(t_node *stack, t_node *node)
{

}