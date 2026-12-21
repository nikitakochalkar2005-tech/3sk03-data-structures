#include <stdio.h>
#include <stdbool.h>

typedef struct stack_insertion_using_array_concept
{
    int array[50];
    int top_element;
} stack;

/**
 * @brief this function reset the stack
 * @param Stack: kis stack ko reset karana hai
 * @return void: kuch return nahi karana hai
 */
void reset_stack(stack *Stack)
{
    Stack->top_element = -1;
}

/**
 * @brief this function check stack is overflow or not
 * @param Stack: jis stack ko check karana hai
 * @return void:
 */
bool is_full(stack *Stack)
{
    if (Stack->top_element == 49)
    {
        return true;
    }

    return false;
}

/**
 * @brief this function check  wether stack empty or not
 * @param Stack: stack parameter isliye liya ki check karana ki stack empty hai ya nahi
 * @return bool: return boolean operator dega
 */
bool is_empty(stack *Stack)
{
    if (Stack->top_element == -1)
    {
        return true;
    }
    return false;
}

/**
 * @brief this function insert key on top of a stack
 * @return stack: stack ka update address dega
 * @param Stack: kis stack mai insert karana hai usliye liya
 * @param key: kis key ko insert karana hai
 */
stack *insert_element_on_stack(stack *Stack, int key)
{
    if (is_full(Stack))
    {
        printf("stack is full\n");
        return Stack;
    }
    Stack->top_element++;
    Stack->array[Stack->top_element] = key;
    return Stack;
}

/**
 * @brief this function delete element in a stack
 * @return stack: update stack address return karega
 * @param Stack: kis stack mai element delete karana hai
 */
stack *delete_element_on_stack(stack *Stack)
{
    if (is_empty(Stack))
    {
        printf("stack is empty\n");
        return Stack;
    }
    printf("deleting element is = %d\n", Stack->array[Stack->top_element]);
    Stack->top_element--;
    return Stack;
}
/**
 * @brief this function print the stack element
 * @return void: kuch return nahi karana hai sirf print karana hai
 * @param Stack: kis stack ko print karana hai usliye ye parameter liya hai
 */
void print_stack_element(stack *Stack)
{
    for (int index = 0; index <= Stack->top_element; index++)
    {
        printf("%d \n", Stack->array[index]);
    }
    // printf("\n");
}
int main(void)
{
    stack Stack;
    reset_stack(&Stack);
    insert_element_on_stack(&Stack, 40);
    insert_element_on_stack(&Stack, 34);
    insert_element_on_stack(&Stack, 45);
    printf("before deleting a element on a stack\n");
    print_stack_element(&Stack);
    delete_element_on_stack(&Stack);
    printf("after deleting a element on a stack\n");
    print_stack_element(&Stack);

    return 0;
}
