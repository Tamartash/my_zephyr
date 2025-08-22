#include <zephyr/kernel.h>
#include <zephyr/sys/printk.h>

static int find_largest(const int *arr, size_t len)
{
    if (len == 0 || arr == NULL) {
        return 0; // safe default; you could handle error differently
    }

    int max_val = arr[0];
    for (size_t i = 1; i < len; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }
    return max_val;
}

void main(void)
{
    printk("Zephyr: Highest Number Demo (ESP32-S3)\n");

    /* Example data; change as you like */
    int numbers[] = {12, -5, 45, 7, 89, 23, 67, 5, 89};
    size_t n = sizeof(numbers) / sizeof(numbers[0]);

    int max_val = find_largest(numbers, n);

    printk("Array: ");
    for (size_t i = 0; i < n; i++) {
        printk("%d%s", numbers[i], (i + 1 < n) ? ", " : "\n");
    }

    printk("Highest number is: %d\n", max_val);
}
