//
// Created by Haruto K. on 2026/12/19.
//
#pragma once

#ifndef SIERRAV_KERNEL_H
#define SIERRAV_KERNEL_H

#define PANIC(fmt, ...)                                                        \
    do {                                                                       \
        printf("PANIC: %s:%d: " fmt "\n", __FILE__, __LINE__, ##__VA_ARGS__);  \
        while (1) {}                                                           \
    } while (0)

struct sbiret {
    long error;
    long value;
};

#endif //SIERRAV_KERNEL_H
