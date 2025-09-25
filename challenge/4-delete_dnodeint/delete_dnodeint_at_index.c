#include "lists.h"
#include <stdlib.h>

/**
 * delete_dnodeint_at_index - deletes the node at index of a dlistint_t list
 * @head: pointer to pointer to head
 * @index: index of the node to delete (0-based)
 *
 * Return: 1 on success, -1 on failure
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
    dlistint_t *node;
    unsigned int i;

    if (head == NULL || *head == NULL)
        return (-1);

    node = *head;

    /* case: delete head */
    if (index == 0)
    {
        *head = node->next;
        if (*head)
            (*head)->prev = NULL;
        free(node);
        return (1);
    }

    /* move to node at index */
    for (i = 0; node != NULL && i < index; i++)
        node = node->next;

    if (node == NULL)
        return (-1);

    /* relink neighbors */
    if (node->prev)
        node->prev->next = node->next;
    if (node->next)
        node->next->prev = node->prev;

    free(node);
    return (1);
}
