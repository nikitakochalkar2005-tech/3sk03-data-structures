#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct stack_opration_using_list
{
    int data;
    struct stack_opration_using_list *node_next;
} node;

/**
 * @brief this function create a node
 * @param data: is node mai data add karana hai
 * @return node: update node ka address return karata hai
 */
node *create_node(int data)
{
    node *new_node = malloc(sizeof *new_node);
    if (new_node == NULL)
    {
        return NULL;
    }
    new_node->data = data;
    new_node->node_next = NULL;
    return new_node;
}

/**
 * @brief this function check node is empty aur not
 * @param stack: find karana hai node empty hai ya nahi
 * @return bool: return boolean type karega
 */

bool is_empty(node *stack)
{

    return stack == NULL;
}

/**
 * @brief this function add element in top
 * @param head: kis node mai  node add karana hai element
 * @param data: kis key ko add karana hai
 * @return node: update  node address return
 */

node *insert_element(int data, node *head)
{
    node *new_node = create_node(data);
    if (new_node == NULL)
    {
        fputs("Could not allocate a stack node.\n", stderr);
        return head;
    }

    new_node->node_next = head;
    return new_node;
}

/**
 * @brief this function delete element on top
 * @param head: kis node se element delete karana hai
 * @return node: update node return karana hai
 */

node *delete_top_element(node *head)
{
    if (head == NULL)
    {
        puts("Stack is empty.");
        return NULL;
    }

    node *current = head;
    head = head->node_next;
    free(current);
    return head;
}

/**
 * @brief this function display a element in a top
 * @param head: kis node ka top element dikaha na hai
 * @return void: kuch retrun nahi karana hai
 */
void peek(node *head)
{
    if (head == NULL)
    {
        puts("Stack is empty.");
        return;
    }

    printf("Top value: %d\n", head->data);
}

int main(void)
{
    node *stack = NULL;
    stack = insert_element(10, stack);
    stack = insert_element(20, stack);
    stack = insert_element(30, stack);

    peek(stack);
    stack = delete_top_element(stack);
    peek(stack);

    while (!is_empty(stack))
    {
        stack = delete_top_element(stack);
    }

    return 0;
}
