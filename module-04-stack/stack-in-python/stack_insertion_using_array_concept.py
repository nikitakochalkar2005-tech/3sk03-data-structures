class Stack:
    def __init__(self, data, top_element):
      self.data = data
      self.top_element = top_element
    


#@brief this function checks if the stack is empty or not
#@param stack: the stack to be checked
#@return: True if the stack is empty, False otherwise
def is_empty(stack):
    if stack.top_element == -1:
        return True
    
    return False

def is_full(stack):
    if stack.top_element == len(stack.data) - 1:
        return True
    return False

#@brief this function pushes an element onto the stack
#@param stack: the stack to push the element onto
#@param element: the element to be pushed onto the stack
#@return: stack: the stack after the element has been pushed onto it
def insert_element_in_a_stack(stack, element):
    if(is_full(stack)):
        return stack
    stack.top_element += 1
    stack.data[stack.top_element] = element
    return stack

#@brief this function pops an element from the stack
#@param stack: the stack to pop the element from
#@return: stack: the stack after the element has been popped from it
def delete_element_in_a_stack(stack):
    if(is_empty(stack)):
        return stack
    print("The deleted element is: ", stack.data[stack.top_element])
    stack.top_element -= 1
    return stack

#@brief this function print the elements of the stack
#@param stack: the stack to print the elements of
#@return: None
def print_stack(stack):
    if(is_empty(stack)):
        print("The stack is empty")
        return
    for i in range(stack.top_element, -1, -1):
        print(stack.data[i])

stack = Stack([0]*50, -1)
insert_element_in_a_stack(stack, 10)
insert_element_in_a_stack(stack, 20)
insert_element_in_a_stack(stack, 30)
insert_element_in_a_stack(stack, 40)
print("The stack after inserting elements: ")
print_stack(stack)
delete_element_in_a_stack(stack)
print("The stack after deleting an element: ")
print_stack(stack)
