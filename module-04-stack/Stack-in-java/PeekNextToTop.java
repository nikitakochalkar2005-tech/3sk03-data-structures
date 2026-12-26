class Node{
    int data;
    Node nextNode;
    Node(int data){
        this.data = data;
        this.nextNode = null;
    }
}

class PeekNextToTop{
    /**
     * @brief this function check stack element empty or not
     * @param stack: stack is empty or not
     * @return bool:
     */
   static boolean isEmpty(Node stack){
    
    return stack == null;
   }
   /**
    * @brief this function push key on top
    * @param stack: jis stack mai push karana hai
    * @param key: kis top mai push karana hai
    * @return Node: update node return karana hai
    */
   static Node pushElementInTop(Node stack, int key){
        Node node = new Node(key);
        if(stack == null){
            return node;
        }
        Node current = stack;
        node.nextNode = current;
        return node;
   }
   /**
    * @brief this function delete the  element in a top in a stack
    * @param stack: jis stack mai se element delete karana hai
    * @return Node: update node return karana hai
    */
   static Node deleteTopElementInAStack(Node stack){
       Node current = stack;
       if(stack == null){
        System.out.println(" stack is empty can not be delete");
        return null;
       }
       stack = current.nextNode;
       return stack;
    }

     /**
      * @brief this function peek next to top display
      * @param stack: jis stack mai se element display karana tha
      * @return void: kuch return nahi karana hai 
      */
     static  void peekNextToTop( Node stack){
        if(stack == null || stack.nextNode == null){
            System.out.println(" can not display peek next to top because stack is empty:");
            return;
        } 
        System.out.println(+stack.nextNode.data);
     }


public static void main(String args[]){
    Node stack = null;
    stack =  pushElementInTop(stack,21);
    stack =  pushElementInTop(stack,11);
    stack =  pushElementInTop(stack,3);
    stack =  pushElementInTop(stack,9);
    stack =  pushElementInTop(stack,4);
    isEmpty(stack);
    peekNextToTop(stack);
    stack = deleteTopElementInAStack(stack);
    peekNextToTop(stack);


}

}