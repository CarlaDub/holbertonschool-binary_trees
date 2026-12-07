#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_left - Inserts a node as the left_child
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *insert_left;

	if (parent == NULL)
		return (NULL);

	insert_left = malloc(sizeof(binary_tree_t));
	if (insert_left == NULL)
		return (NULL);

	insert_left->n = value;
	insert_left->parent = parent;
	insert_left->left = parent->left;
	insert_left->right = NULL;

	if (parent->left != NULL)
		parent->left->parent = insert_left;

	parent->left = insert_left;

	return (insert_left);
}
