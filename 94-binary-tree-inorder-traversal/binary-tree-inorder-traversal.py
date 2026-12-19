
# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right


class Solution:
    def inorderTraversal(self, root: TreeNode | None) -> list[int]:

        result = []
        current = root

        while current is not None:

            # Case 1: No left child
            if current.left is None:
                result.append(current.val)
                current = current.right

            else:
                # Find inorder predecessor
                predecessor = current.left

                while (predecessor.right is not None and
                       predecessor.right is not current):
                    predecessor = predecessor.right

                # Case 2: Create temporary thread
                if predecessor.right is None:
                    predecessor.right = current
                    current = current.left

                # Case 3: Remove thread and visit node
                else:
                    predecessor.right = None
                    result.append(current.val)
                    current = current.right

        return result


def main():
    node2 = TreeNode(2)
    node5 = TreeNode(5)
    node6 = TreeNode(6, node5)
    node4 = TreeNode(4, node2, node6)

    node10 = TreeNode(10)
    node3 = TreeNode(3, node10)

    root = TreeNode(8, node4, node3)

    sol = Solution()
    print(sol.inorderTraversal(root))


if __name__ == "__main__":
    main()
