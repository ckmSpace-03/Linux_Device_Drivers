obj-m := first_kernel.o

# This is  the kernel build file
# The 7.0.0-56-generic is obtained from "uname -r"

KERN_DIR=/lib/modules/7.0.0-56-generic/build/

all:
	make -C $(KERN_DIR) M=$(PWD) modules

clean:
	make -C $(KERN_DIR) M=$(PWD) clean