//
// Created by Haruto K. on 2026/12/19.
//
#pragma once

#ifndef SIERRAV_COMMON_H
#define SIERRAV_COMMON_H

#define va_list  __builtin_va_list
#define va_start __builtin_va_start
#define va_end   __builtin_va_end
#define va_arg   __builtin_va_arg

void printf(const char *fmt, ...);

#endif //SIERRAV_COMMON_H
