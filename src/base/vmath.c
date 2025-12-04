#include "vmath.h"

Vec2 vec2_add(Vec2 a, Vec2 b) {
    return (Vec2) {
        .x = a.x + b.x,
        .y = a.y + b.y
    };
}

Vec2 vec2_subtract(Vec2 a, Vec2 b) {
    return (Vec2) {
        .x = a.x - b.x,
        .y = a.y - b.y
    };
}

Vec2 vec2_multiply(Vec2 a, Vec2 b) {
    return (Vec2) {
        .x = a.x * b.x,
        .y = a.y * b.y
    };
}


Vec3 vec3_add(Vec3 a, Vec3 b);
Vec3 vec3_subtract(Vec3 a, Vec3 b);
Vec3 vec3_multiply(Vec3 a, Vec3 b);

Vec4 vec4_add(Vec4 a, Vec4 b);
Vec4 vec4_subtract(Vec4 a, Vec4 b);
Vec4 vec4_multiply(Vec4 a, Vec4 b);

