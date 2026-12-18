#include "push_swap.h"

void swap(t_node *stack, t_node *node)
{
	t_node *n1;
	t_node *n2;
	t_node *n3;

	n1 = node;
	n2 = node->next;
	n3 = node->next->next;
	node = n2;
	node->next = n1;
	node->next->next = n3;

	/*
	    node == NULL → n1 = node then node->next dereferences NULL and crashes.
    node->next == NULL → n2 = NULL, then n3 = node->next->next dereferences NULL and crashes. A one-element list is a legal input and must survive.
    node->next->next == NULL → fine, no guard needed.

if (!node || !node->next) return (node); at the top kills both crash cases.
*/

}
