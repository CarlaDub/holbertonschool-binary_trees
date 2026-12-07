#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_right - Inserts a node as the right_child
 * @parent: Pointer to the parent node
 * @value: Value to store in the new node
 *
 * Return: Pointer to the new node, or NULL on failure
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *insert_right;

	if (parent == NULL)
		return (NULL);

	insert_right = malloc(sizeof(binary_tree_t));
	if (insert_right == NULL)
		return (NULL);

	insert_right->n = value;
	insert_right->parent = parent;
	insert_right->left = NULL;
	insert_right->right = parent->right;

	if (parent->right != NULL)
		parent->right->parent = insert_right;

	parent->right = insert_right;

	return (insert_right);
}
