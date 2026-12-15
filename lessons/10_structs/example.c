#include <stdio.h>

typedef enum { TASK_TODO, TASK_DONE } TaskStatus;

typedef struct {
    int id;
    char title[40];
    TaskStatus status;
    int priority;
} Task;

typedef struct {
    int id;
    char name[50];
    int age;
} Person;

static void complete_task(Task *task) {
    task->status = TASK_DONE; // task->field means (*task).field.
}

int main(void) {
    Task task = {.id = 1, .title = "Learn structs", .status = TASK_TODO, .priority = 3};

    complete_task(&task);
    printf("Task %d: %s [%s]\n", task.id, task.title, task.status == TASK_DONE ? "done" : "todo");
    return 0;
}
