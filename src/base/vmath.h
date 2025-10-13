#ifndef VMATH_H
#define VMATH_H

// Constants and defines
#define PI = 3.141592653589f


// Structs
typedef struct SVec2 {
    float x;
    float y;
} Vec2;
typedef struct SVec3 {
    float x;
    float y;
    float z;
} Vec3;
typedef struct SVec4 {
    float x;
    float y;
    float z;
    float w;
} Vec4;

typedef struct SRect {
    float x;
    float y;
    float w;
    float h;
} Rect;

// Vector functions
Vec2 vec2_add(Vec2 a, Vec2 b);
Vec2 vec2_subtract(Vec2 a, Vec2 b);
Vec3 vec3_add(Vec3 a, Vec3 b);
Vec4 vec4_add(Vec4 a, Vec4 b);

#endif
