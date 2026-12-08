#ifndef __KSU_H_KLOG
#define __KSU_H_KLOG

#include <linux/printk.h>

#ifdef pr_fmt
#undef pr_fmt
#define pr_fmt(fmt) "KernelSU: " fmt
#endif

#ifndef CONFIG_KSU_DEBUG
#ifdef pr_info
#undef pr_info
#endif
#define pr_info(fmt, ...) pr_debug(fmt, ##__VA_ARGS__)
#endif

#endif
