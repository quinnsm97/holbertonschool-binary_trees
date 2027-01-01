#include "binary_trees.h"

/**
 * binary_tree_is_full - checks if a binary tree is full
 * @tree: pointer to the root node
 *
 * Return: 1 if the tree is full, otherwise 0
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	/* A leaf node is full */
	if (tree->left == NULL && tree->right == NULL)
		return (1);

	/* A node with only one child is not full */
	if (tree->left == NULL || tree->right == NULL)
		return (0);

	/* Both subtrees must also be full */
	return (binary_tree_is_full(tree->left)
		&& binary_tree_is_full(tree->right));
}
