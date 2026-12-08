#include <stdlib.h>
#include "binary_trees.h"

/**
 * branch_height - Counts nodes on the longest path to a leaf
 * @tree: Root of the subtree to measure
 *
 * Return: Number of nodes on the longest path, or 0 if tree is NULL
 */
static int branch_height(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = branch_height(tree->left);
	right = branch_height(tree->right);

	if (left > right)
		return (1 + left);
	return (1 + right);
}

/**
 * binary_tree_balance - Calculates the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree
 *
 * Return: The balance factor of the tree, or 0 if the tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = branch_height(tree->left);
	right = branch_height(tree->right);

	return (left - right);
}
