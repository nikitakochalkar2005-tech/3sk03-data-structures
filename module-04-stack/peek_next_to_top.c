#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
typedef struct peek_next_to_top
{
    int data;
    struct peek_next_to_top *next_node;
} Node;

/**
 * @brief this function check wether stack is empty aur not
 * @return bool: return boolean karega
 */

bool is_empty(Node *stack)
{
    return stack == nullptr;
}

/**
 *@brief this function create a node
 *@param data: node mai konta data add karana hai
 *@return void: kuch return nahi karana hai
 */
Node *create_node(int data)
{
    Node *new_node = malloc(sizeof(*new_node));
    if (new_node == nullptr)
    {
        return nullptr;
    }
    new_node->data = data;
    new_node->next_node = nullptr;
    return new_node;
}
/**
 * @brief this function push element on top
 * @param key: kis element ko node ke top add karana hai
 * @param stack: kis stack mai add karana hai top element
 * @return Node: update node return karana hai
 */
Node *push_element_on_top(Node *stack, int key)
{
    Node *new_node = create_node(key);
    if (new_node == nullptr)
        return stack;

    new_node->next_node = stack;
    return new_node;
}
/**
 * @brief this function delete on stack
 * @param stack: jis stack se element delete karana hai
 * @return Node: update node return karana hai
 */
Node *delete_element_on_a_stack(Node *stack)
{
    Node *current = stack;
    if (stack == nullptr)
    {
        printf("stack is empty\n");
        return nullptr;
    }
    stack = stack->next_node;
    free(current);
    return stack;
}
/**
 * @brief this function show the peek next to top
 * @param stack: jis stack ke element ko display karana hai
 * @return void: kuch return nahi karana hai
 */
void peek_next_element_top(Node *stack)
{
    if (stack == nullptr || stack->next_node == nullptr)
    {
        printf("next top element not present in a stack:\n");
        return;
    }
    printf("%d\n", stack->next_node->data);
}

int main(void)
{
    Node *stack = create_node(32);
    stack = push_element_on_top(stack, 45);
    stack = push_element_on_top(stack, 15);
    // baaki calls bhi isi tarah
    peek_next_element_top(stack);
    stack = delete_element_on_a_stack(stack);
    peek_next_element_top(stack);
    while (stack != nullptr)
    {
        stack = delete_element_on_a_stack(stack);
    }

    return 0;
}
