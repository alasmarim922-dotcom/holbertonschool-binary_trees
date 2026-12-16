#include "binary_trees.h"

/**
 * tree_height - Measures the height of a binary tree in edges
 * @tree: Pointer to the root node of the tree
 *
 * Return: Height of the tree, or 0 if tree is NULL
 */
static size_t tree_height(const binary_tree_t *tree)
{
	size_t left_h = 0, right_h = 0;

	if (tree == NULL)
		return (0);

	if (tree->left != NULL)
		left_h = 1 + tree_height(tree->left);

	if (tree->right != NULL)
		right_h = 1 + tree_height(tree->right);

	if (left_h > right_h)
		return (left_h);

	return (right_h);
}

/**
 * is_perfect_recursive - Checks if subtree has equal leaf depth and 0/2 kids
 * @tree: Pointer to the current node
 * @height: Remaining edge height expected down to leaves
 *
 * Return: 1 if subtree is perfect at expected height, otherwise 0
 */
static int is_perfect_recursive(const binary_tree_t *tree, size_t height)
{
	int left_ok, right_ok;

	if (tree->left == NULL && tree->right == NULL)
		return (height == 0);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	if (height == 0)
		return (0);

	left_ok = is_perfect_recursive(tree->left, height - 1);
	right_ok = is_perfect_recursive(tree->right, height - 1);
	return (left_ok && right_ok);
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (is_perfect_recursive(tree, tree_height(tree)));
}
