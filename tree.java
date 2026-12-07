// class Node{
//     int data;
//     Node left,right;
//     Node(int value){
//         data=value;
//         left=null;
//         right=null;
//     }
// }
// public class tree{
//     public static void main(String[] args) {
//         Node root;
//         root=new Node(1);
//         root.left=new Node(2);
//         root.right=new Node(3);

//     }
//     void preorderTraversal(Node node) {
//         if (node == null){
//             return;}
//         System.out.print(node.value + " ");
//         preorderTraversal(node.left);
//         preorderTraversal(node.right);
//     }
// }


// // class Node {
// //     int value;
// //     Node left, right;
// //     public Node(int item) {
// //         value = item;
// //         left = right = null;
// //     }
// // }
// // public class BinaryTree{
// //     Node root;
// //     void preorderTraversal(Node node) {
// //         if (node == null){
// //             return;}
// //         System.out.print(node.value + " ");
// //         preorderTraversal(node.left);
// //         preorderTraversal(node.right);
// //     }
// //     public static void main(String[] args) {
// //         BinaryTree tree = new BinaryTree();
// //         tree.root = new Node(1);
// //         tree.root.left = new Node(2);
// //         tree.root.right = new Node(3);
// //         tree.root.left.left = new Node(4);
// //         tree.root.left.right = new Node(5);
// //         tree.root.right.right = new Node(6);
// //         System.out.println("Pre-order traversal of binary tree:");
// //         tree.preorderTraversal(tree.root);
// //     }
// // }




class Node {
    int value;
    Node left, right;
    public Node(int item) {
        value = item;
        left = right = null;
    }
}
public class tree{
    Node root;
    void preorderTraversal(Node node) {
        if (node == null){
            return;}
        System.out.print(node.value + " ");
        preorderTraversal(node.left);
        preorderTraversal(node.right);
    }
    public static void main(String[] args) {
        tree tree = new tree();
        tree.root = new Node(1);
        tree.root.left = new Node(2);
        tree.root.right = new Node(3);
        tree.root.left.left = new Node(4);
        tree.root.left.right = new Node(5);
        tree.root.right.right = new Node(6);
        System.out.println("Pre-order traversal of binary tree:");
        tree.preorderTraversal(tree.root);
    }
}