#ifndef DEFINES_H
#define DEFINES_H

// Unsigned int types
typedef unsigned char uint8;
typedef unsigned short uint16;
typedef unsigned int uint32;
typedef unsigned long long uint64;

// Signed int types.
typedef signed char sint8;
typedef signed short sint16;
typedef signed int sint32;
typedef signed long long sint64;

// Regular int types.
typedef char int8;
typedef short int16;
typedef int int32;
typedef long long int64;


#if defined(_MSC_VER)
    #define COMPILER_CL 1
#elif defined(__clang__)
    #define COMPILER_CLANG 1
#elif defined(__GNUC__)
    #define COMPILER_GCC 1
#else
    #error "no context cracking for this compiler"
#endif

#if !defined(COMPILER_CL)
    #define COMPILER_CL 0
#endif
#if !defined(COMPILER_CLANG)
    #define COMPILER_CLANG 0
#endif
#if !defined(COMPILER_GCC)
    #define COMPILER_GCC 0
#endif

#if defined(COMPILER_CLANG)
    #define FILE_NAME __FILE_NAME__
#else
    #define FILE_NAME __FILE__
#endif

#endif //DEFINES_H
