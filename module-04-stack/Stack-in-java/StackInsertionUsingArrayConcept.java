
class stack {

    int[] data = new int[50];
    int topElement;
}

class StackInsertionUsingArrayConcept {

    /**
     * @brief this function reset a stack
     * @param Stack: jis stack ko reset karna hai
     * @return void
     */
    static void restStack(stack Stack) {
        Stack.topElement = -1;

    }

    /**
     * @brief this function check stack is empty or not
     * @param Stack: jis stack ko check karna hai
     * @return boolean: true if stack is empty otherwise false
     */
    static boolean isEmpty(stack Stack) {
        if (Stack.topElement == -1) {
            return true;
        }
        return false;
    }

    /**
     * @brief this function check stack is full or not
     * @param Stack: jis stack ko check karna hai
     * @return boolean: true if stack is full otherwise false
     */
    static boolean isFull(stack Stack) {
        if (Stack.topElement == 49) {
            return true;
        }
        return false;
    }

    /**
     * @brief this function insert element in a stack
     * @param Stack: jis stack me element insert karna hai
     * @param element: jis element ko insert karna hai
     * @return stack: return stack after inserting element
     */
    static stack insertElement(stack Stack, int element) {
        if (isFull(Stack)) {
            System.out.println("Stack is full");
            return Stack;
        }
        Stack.topElement++;
        Stack.data[Stack.topElement] = element;
        return Stack;
    }

    /**
     * @brief this function delete element from a stack
     * @param Stack: jis stack me element delete karna hai
     * @return stack: return stack after deleting element
     */
    static stack deleteElement(stack Stack) {
        if (isEmpty(Stack)) {
            System.out.println("Stack is empty");
            return Stack;
        }
        System.out.println(" deleting element is" + Stack.data[Stack.topElement]);
        Stack.topElement--;
        return Stack;
    }

    /**
     * *
     * @brief this function print a stack elements
     * @param Stack: jis stack print karana hai
     * @return void: kuch return nahi karana hai
     */
    static void printStackElement(stack Stack) {
        for (int index = 0; index <= Stack.topElement; index++) {
            System.out.println(Stack.data[index]);
        }
    }

    public static void main(String[] args) {
        stack Stack = new stack();
        restStack(Stack);
        insertElement(Stack, 45);
        insertElement(Stack, 15);
        insertElement(Stack, 55);
        insertElement(Stack, 5);
        printStackElement(Stack);
        deleteElement(Stack);
    }

}
