#include <stdio.h>
#include <stdlib.h>
typedef struct remove_negative_number_in_a_stack
{
    int data;
    struct remove_negative_number_in_a_stack *next_node;
} node;

/**
 * @brief this function create a node
 * @param data: jis node mai data dalana hai
 * @return node:  node create hone ke bad uska address return karana hai
 */

node *create_node(int data)
{
    node *new_node = malloc(sizeof *new_node);
    if (new_node == nullptr)
    {
        return nullptr;
    }
    new_node->data = data;
    new_node->next_node = nullptr;
    return new_node;
}

/**
 * @brief this function check wether stack is empty or not
 * @param stack: jis mai check karana hai ki stack empty hai ya nahi
 * @return bool: return true or false
 */

bool is_empty(node *stack)
{
    if (stack == nullptr)
    {
        return true;
    }
    return false;
}

/**
 * @brief this function insert key on a top
 * @param stack: jis stack mai add karana hai data
 * @param key: jis key ko add karana hai stack ke top mai
 * @return node: update node address return karana hai
 */
node *insert_key_on_stack(node *stack, int key)
{
    node *new_node = create_node(key);
    if (stack == nullptr)
    {
        return new_node;
    }
    node *current = stack;
    new_node->next_node = current;
    return new_node;
}

/**
 * @brief this function delete a negative numbers in a stack
 * @param stack: jis stack se number delete karana hai
 * @return node: return positive stack
 */
node *delete_negative_numbers_in_a_stack(node *stack)
{
    node *current = stack;
    node *previous = nullptr;
    while (current != nullptr)
    {
        if (current->data < 0)
        {
            node *delete_node = current;
            current = current->next_node;
            if (previous == nullptr)
            {
                stack = current;
            }
            else
            {
                previous->next_node = current;
            }
            free(delete_node);
        }
        else
        {
            previous = current;
            current = current->next_node;
        }
    }
    return stack;
}

/**
 * @brief this function print the stack element
 * @param stack jis stack ko print karana hai
 * @return void: kuch return nahi karana hai
 */

void print_stack_element(node *stack)
{
    if (stack == nullptr)
    {
        return;
    }

    while (stack != nullptr)
    {
        printf("%d\n", stack->data);
        stack = stack->next_node;
    }
}

int main(void)
{
    node *stack = create_node(10);
    stack = insert_key_on_stack(stack, 12);
    stack = insert_key_on_stack(stack, -1);
    stack = insert_key_on_stack(stack, 8);
    stack = insert_key_on_stack(stack, -9);
    stack = insert_key_on_stack(stack, -23);
    printf("before remove the numbers in a stack:\n");
    print_stack_element(stack);
    // printf("\n");
    stack = delete_negative_numbers_in_a_stack(stack);
    printf("after remove the numbers for a stack\n");
    print_stack_element(stack);
    return 0;
}
