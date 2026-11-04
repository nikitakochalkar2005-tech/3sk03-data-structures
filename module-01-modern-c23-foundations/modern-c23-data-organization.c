#include <stddef.h>
#include <stdio.h>
#include <stdbool.h>

// Group Item Structure
typedef struct Name
{
    const char *first_name;
    const char *last_name;
} Name;

// Record Structure for Student Entity
typedef struct StudentRecord
{
    unsigned int student_id; // Primary Key (Unique)
    Name name;               // Group Item
    size_t age;              // Elementary Item
    bool is_enrolled;        // C23 Native Boolean
} StudentRecord;

// Compile-time constant; static const is supported by older C2x compilers.
static const size_t MAX_CAPACITY = 100;

int main(void)
{
    // C23 Empty-brace initialization
    StudentRecord empty_record = {};

    // C23 Designated initialization
    StudentRecord student = {
        .student_id = 101,
        .name = {
            .first_name = "Rahul",
            .last_name = "Kumar"},
        .age = 20,
        .is_enrolled = true};

    (void)empty_record;
    (void)MAX_CAPACITY;

    printf("--- Student Record Information ---\n");
    printf("Primary Key (ID): %u\n", student.student_id);
    printf("Group Item (Name): %s %s\n",
           student.name.first_name,
           student.name.last_name);
    printf("Elementary Item (Age): %zu\n", student.age);
    printf("Status: %s\n",
           student.is_enrolled ? "Active" : "Inactive");

    return 0;
}