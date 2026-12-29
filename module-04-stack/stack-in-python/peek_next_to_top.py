class Node:
    def __init__(self, top_element):
        self.top_element = top_element
        self.next = None 

def is_empty(stack):
    return stack == None

def pushTopElement(stack, key):
    new_node = Node(key)
    if stack == None:
        return new_node
    current = stack
    new_node.next = current
    stack = new_node
    return stack

def delete_element_on_Top(stack):
    if stack == None:
        print("stack is empty can not be deleted\n")
    current = stack
    stack = current.next
    return stack

def peek_next_to_top(stack):
    if stack == None:
        printf(" stack is empty can not be print top next element")
        return
    print(stack.next.top_element)

stack = Node(4)
stack = pushTopElement(stack, 21)
stack = pushTopElement(stack, 1)
stack = pushTopElement(stack, 3)
stack = pushTopElement(stack, 12)
stack = pushTopElement(stack, 98)
peek_next_to_top(stack)
stack = delete_element_on_Top(stack)
peek_next_to_top(stack)

