#include <stdio.h>

int main(void) {
    int value_count, i, value;
    int selected_count = 0, selected_sum = 0;

    scanf("%d", &value_count);
    for (i = 0; i < value_count; i++) {
        scanf("%d", &value);
        if (value > 0 && value < 10) {
            selected_count++;
            selected_sum += value;
        }
    }

    printf("Selected = %d\n", selected_count);
    if (selected_count > 0) {
        printf("Mean = %.1f\n", (double)selected_sum / selected_count);
    } else {
        printf("Mean = none\n");
    }
    return 0;
}