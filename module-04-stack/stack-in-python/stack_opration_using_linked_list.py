class Stack:
    def __init__(self, top_element):
        self.top_element = top_element
        self.next = None

#@brief this function is used to push the element in stack
#@param stack: jis stack mai element push karna hai
#@param data: jis data ko stack mai push karna hai
#@return: update stack ka address return karega
def push(stack, data):
    new_node = Stack(data)
    new_node.next = stack
    stack = new_node
    return stack

#@brief this function is used to pop the element from stack
#@param stack: jis stack mai element pop karna hai
#@return: update stack ka address return karega
def pop(stack):
    if stack is None:
        print("Stack is empty")
        return None
    current = stack
    stack = current.next
    # free(current)
    return stack

#@brief this function is used to print the stack
#@param stack: jis stack ko print karna hai
def print_stack(stack):
    if stack is None:
        print("Stack is empty")
        return
    current = stack
    while current is not None:
        print(current.top_element, end=" ")
        current = current.next
    print()

print("Enter the number of element you want to push in stack")
number_of_element = int(input())
stack = None
for index in range(number_of_element):
    print("enter a number " + str(index + 1))
    stack = push(stack, int(input()))
print("Elements in the stack are:")
print_stack(stack)
stack = pop(stack)
print("Elements in the stack after popping are:")
print_stack(stack)