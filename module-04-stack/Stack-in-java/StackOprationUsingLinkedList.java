
import java.util.Scanner;

class Node {

    int data;
    Node nextNode;

    Node(int data) {
        this.data = data;
        this.nextNode = null;
    }

}

class StackOprationUsingLinkedList {

    /**
     * @brief this function create a node
     * @param data: us node mai konta data store karana hai
     * @return void: kuch return nahi karana hai
     */
    static void createNode(int data) {
        Node newNode = new Node(data);
    }

    /**
     * @brief this function push the element in top
     * @param data: user node mai konta data store karana hai
     * @return Node: update node
     */
    static Node topPush(Node Stack, int data) {
        Node newNode = new Node(data);
        if (Stack == null) {
            return newNode;
        }
        newNode.nextNode = Stack;

        return newNode;

    }

    /**
     * @brief this function delete element on top
     * @param stack: jis stack mai se element delete karana hai top element
     * @return Node: update node ka address return karega
     */
    static Node top_element_delete(Node stack) {
        Node current = stack;
        if (stack == null) {
            System.out.println("stack is empty");
            return null;
        }
        stack = current.nextNode;
        // free(current);
        return stack;
    }

    /**
     * @brief this function print the stack element
     * @param stack: jis stack mai se element print karana hai
     * @return void: kuch return nahi karana hai
     */
    static void printStack(Node stack) {
        Node current = stack;
        if (stack == null) {
            System.out.println("stack is empty");
            return;
        }
        while (stack != null) {
            System.out.println(stack.data);
            stack = stack.nextNode;
        }

    }

    public static void main(String args[]) {
        Node Stack = null;
        printStack(Stack);
        System.out.println(" ================= push element in stack ==================");
        Stack = topPush(Stack, 10);
        Stack = topPush(Stack, 20);
        Stack = topPush(Stack, 30);
        printStack(Stack);
        Stack = top_element_delete(Stack);
        System.out.println(" ================= delete element from stack ==================");
        printStack(Stack);

    }

}
