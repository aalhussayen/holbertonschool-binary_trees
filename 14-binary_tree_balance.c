#include "binary_trees.h"

/**
 * levels - counts the levels of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static int levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);

	left = levels(tree->left);
	right = levels(tree->right);

	return (1 + (left > right ? left : right));
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (levels(tree->left) - levels(tree->right));
}
