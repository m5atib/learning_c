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

    Task tasks[3] = {{.id = 1, .title = "Learn structs", .status = TASK_TODO, .priority = 3},
                     {.id = 2, .title = "Learn structs", .status = TASK_TODO, .priority = 3},
                     {.id = 3, .title = "Learn structs", .status = TASK_TODO, .priority = 3}};

    Task *task = &tasks[1];
    complete_task(task);

    printf("Task %d: %s [%s], priority: %d\n", task->id, task->title,
           task->status == TASK_DONE ? "done" : "todo", task->priority);
    return 0;
}
