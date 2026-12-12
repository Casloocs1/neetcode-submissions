# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def deleteNode(self, root: Optional[TreeNode], key: int) -> Optional[TreeNode]:
        if root==None:
            return root
        Parent = None
        Curr = root
        while Curr!=None and Curr.val!=key:
            Parent = Curr
            if Curr.val>key:
                Curr=Curr.left
            else: 
                Curr=Curr.right
        if Curr != None:
            if Curr.left != None and Curr.right != None:
                Succ=Curr.right
                Prevsucc=None
                while Succ.left != None:
                    Prevsucc=Succ
                    Succ=Succ.left
                Succ.left=Curr.left
                if Prevsucc == None:
                    if Parent==None:
                        root=Succ
                    elif Parent.right==Curr:
                        Parent.right=Succ
                    else:
                        Parent.left=Succ
                else:
                    Prevsucc.left=Succ.right
                    Succ.right=Curr.right
                    if Parent==None:
                        root=Succ
                    elif Parent.right==Curr:
                        Parent.right=Succ
                    else:
                        Parent.left=Succ
            else:
                Child = None
                if Curr.right != None:
                    Child = Curr.right
                else:
                    Child = Curr.left
                if (Parent==None):
                    root=Child
                elif Parent.left==Curr:
                    Parent.left=Child
                else:
                    Parent.right=Child
        return root