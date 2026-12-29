class Node:
    def __init__(self, data, next_node):
        self.data = data
        self.next_node = next_node


#@brief this function create a node 
#@param key: jis node mai ye data add karana hai 
#@return node: cerate node ka address return karana hai 

def create_node(key):
    return Node(key, None)

#@brief this function insert element in a top of a stack 
#@param stack jis stack mai key insert karani hai top mai 
#@param key: jis key add karana hai top mai 
#@return node: update node ka address return karana hai 

def insert_key_on_a_top_of_a_stack(stack, key):
    new_node = create_node(key)
    if stack == None:
        return new_node
    new_node.next_node = stack
    return new_node

#@brief this function delete a negative numbers on a stack
#@param stack: jis stack se number delete karana hai 
#@return Node: update node ka address  

def delete_negative_numbers_on_a_stack(stack):
    current = stack
    previous = None
    if stack == None:
        return None
    while current != None:
        if current.data < 0:
            current = current.next_node
            if previous == None:
                stack = current
            else:
                previous.next_node = current
        else:
            previous = current
            current = current.next_node
    return stack

#@brief this function print a stack elements
#@param stack: jis stack ko print karana hai 
#@return void: kuch return nahi karana hai

def print_a_stack_elements(stack):
    if stack == None:
        return
    while stack != None:
        print(stack.data)
        stack = stack.next_node


stack = create_node(3)
stack = insert_key_on_a_top_of_a_stack(stack, -4)
stack = insert_key_on_a_top_of_a_stack(stack, -8)
stack = insert_key_on_a_top_of_a_stack(stack, 24)
stack = insert_key_on_a_top_of_a_stack(stack, 98)
stack = insert_key_on_a_top_of_a_stack(stack, 2)
stack = insert_key_on_a_top_of_a_stack(stack, -34)
print("before deleting a negative numbers on a stack")
print_a_stack_elements(stack)
print(" after deleting a stack negative number")
stack = delete_negative_numbers_on_a_stack(stack)
print_a_stack_elements(stack)
