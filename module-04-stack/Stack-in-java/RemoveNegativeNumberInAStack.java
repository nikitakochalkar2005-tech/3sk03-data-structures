class Node{
    int data;
    Node nextNode;
    Node(int data){
        this.data = data;
        this.nextNode = null;

    }
}

class RemoveNegativeNumberInAStack{
/**
 * @brief this function create node
 * @param key: jis node mai create karana hai us mai ye key store karana hai 
 * @return Node: address jo create hu hai node uska 
 */

static Node createNode(int data){
    Node newNode = new Node(data);
    return newNode;
    
}

/**
 * @brief this function push element on a stack 
 * @param stack: jo stack mai key insert karani hai top pe
 * @param key: jis stack mai key ko store karana hai 
 * @return Node: node ka update address return karana hai 
 */

static Node insertElementOnAStack(Node stack ,int data){
    Node newNode = createNode(data);
    if(stack == null){
        return newNode;
    }
    newNode.nextNode = stack;
    return newNode;
}

/**
 * @brief this function delete negative numbers on a stack
 * @param stack: jo stack mai se delete karana hai negative number
 * @return Node: update node return karana hai 
 */

static Node deleteNegativeNumbersOnAStack(Node stack){
    Node current = stack;
    Node pervious = null;
    if(current  == null){
        return null;
    }
    
    while(current != null){
        if(current.data < 0){
            Node delete = current;
            current = current.nextNode;
            if(pervious == null){
                stack = current ;
            } 
            else{
                pervious.nextNode = current;
            }
        }
        else{
            pervious = current;
            current = current.nextNode;
        }
    }
    return stack;

}

/**
 * @brief this function print a stack elements
 * @param stack: jis stack ko print karana hai 
 * @return void: kuch return nhi karana hai bas print karana hai mujhe
 */

static void printNode(Node stack){
    while(stack != null){
     System.out.println(stack.data);
     stack = stack.nextNode;
    }
}

public static void main(String args[]){
Node stack = createNode(3);
stack = insertElementOnAStack(stack, 5);
stack = insertElementOnAStack(stack, -2);
stack = insertElementOnAStack(stack, 15);
stack = insertElementOnAStack(stack, -6);
stack = insertElementOnAStack(stack, -8);
System.out.println(" before deleting the negative number on a stack");
printNode(stack);
stack = deleteNegativeNumbersOnAStack(stack);
System.out.println(" after deleting negative number on a stack:");
printNode(stack);

}

}