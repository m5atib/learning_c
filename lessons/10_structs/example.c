#include <stdio.h>

typedef enum { TASK_TODO, TASK_DONE } TaskStatus;

typedef struct {
    int id;
    char title[40];
    TaskStatus status;
} Task;

static void complete_task(Task *task) {
    task->status = TASK_DONE; // task->field means (*task).field.
}

int main(void) {
    Task task = {.id = 1, .title = "Learn structs", .status = TASK_TODO};
    complete_task(&task);
    printf("Task %d: %s [%s]\n", task.id, task.title,
           task.status == TASK_DONE ? "done" : "todo");
    return 0;
}
