#include "binary_trees.h"

/**
 * subtree_height - Measures the height of a non-NULL subtree for balance
 * @tree: Pointer to the root of the subtree
 *
 * Return: Height in edges from this node down to its deepest leaf
 */
static size_t subtree_height(const binary_tree_t *tree)
{
	size_t left_h = 0, right_h = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_h = 1 + subtree_height(tree->left);

	if (tree->right != NULL)
		right_h = 1 + subtree_height(tree->right);

	if (left_h > right_h)
		return (left_h);

	return (right_h);
}

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node of the tree to measure the balance factor
 *
 * Return: Balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	size_t left_h = 0, right_h = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_h = 1 + subtree_height(tree->left);

	if (tree->right != NULL)
		right_h = 1 + subtree_height(tree->right);

	return ((int)(left_h - right_h));
}
