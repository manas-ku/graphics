#pragma once
#include "vec3.h"

class ray{
    // Defn: A ray is an equation of a line : P(t) = A +tb, where A is a point(vec3) called origin where camera is located and b is a vector(vec3) which is the direction of the ray
    point3 m_origin;
    vec3 m_direction;
public:
    ray() : m_origin(0,0,0), m_direction(0,0,0){};
    ray(const point3& origin, const vec3& direction): m_origin(origin), m_direction(direction){};
    point3 origin() const{
        return m_origin;
    }
    vec3 direction() const{
        return m_direction;
    }
    point3 at(double t) const{
        return m_origin + t*m_direction;
    }
};