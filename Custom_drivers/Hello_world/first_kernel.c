#include <linux/module.h>

static int __init my_kernel_module_init(void)
{
    pr_info("Hello World\n");
    return 0;
}

static void __exit my_kernel_module_exit(void)
{
    pr_info("Goodbye\n");
}

module_init(my_kernel_module_init);
module_exit(my_kernel_module_exit);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Chiranth KM");
MODULE_DESCRIPTION("A simple hello world program");
MODULE_INFO(board, "The host machine");