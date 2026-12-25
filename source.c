#include<linux/kernel.h>

#include<linux/module.h>

MODULE_LICENSE("This is sudan's license");
MODULE_DESCRIPTION("The most basic kernel");


int init_module(){

    printk(KERN_INFO "The module has been deployed!\n");
    return 0;

}




void cleanup_module(){

    printk(KERN_INFO "The module has been removed\n");

}