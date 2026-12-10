/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_KERNELSU_LEGACY_COMPAT_H
#define _LINUX_KERNELSU_LEGACY_COMPAT_H

/*
 * Load kernel compiler attributes before KernelSU-Next compatibility headers.
 * drivers/Makefile force-includes this header for KSU objects.
 */
#include <linux/compiler.h>

#ifndef __nocfi
#define __nocfi
#endif

#endif /* _LINUX_KERNELSU_LEGACY_COMPAT_H */
