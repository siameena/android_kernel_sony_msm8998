/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_KERNELSU_LEGACY_COMPAT_H
#define _LINUX_KERNELSU_LEGACY_COMPAT_H

/*
 * KernelSU-Next backports use notrace in nofault uaccess declarations.
 * This vendor 4.19 tree does not provide notrace through compiler headers,
 * so keep the fallback in the KSU-only compatibility layer. drivers/Makefile
 * force-includes this header for KSU objects.
 */
#include <linux/compiler.h>

#ifndef notrace
#define notrace __attribute__((no_instrument_function))
#endif

#ifndef __nocfi
#define __nocfi
#endif

#endif /* _LINUX_KERNELSU_LEGACY_COMPAT_H */
