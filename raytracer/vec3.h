#pragma once
#include <cmath>

class vec3{
public:
    vec3(){
        x=1,y=0,z=0;
    }
    double x;
    double y;
    double z;
    vec3(double x, double y, double z){
        this->x = x;
        this->y = y;
        this->z = z;
    }
    double length() const{
        double val = x*x+y*y+z*z;
        return std::sqrt(val);
    }
};

vec3 operator+(const vec3& a, const vec3& b){
    return vec3(a.x+b.x,a.y+b.y,a.z+b.z);
}

vec3 operator-(const vec3& a, const vec3& b){
    return vec3(a.x-b.x,a.y-b.y,a.z-b.z);
}

vec3 operator*(const vec3& a, double t){
    return vec3(t*a.x,t*a.y,t*a.z);
}

vec3 operator*(double t, const vec3& a){
    return vec3(t*a.x,t*a.y,t*a.z);
}

vec3 cross(const vec3& a, const vec3& b){
    return vec3(a.y*b.z-a.z*b.y,a.z*b.x-a.x*b.z,a.x*b.y-a.y*b.x);
}
double dot(const vec3& a, const vec3& b){
        return (a.x * b.x + a.y * b.y + a.z * b.z);
}


vec3 unit_vector(const vec3& v){
    return v*(1.0/v.length());
}

using color = vec3;
using point3 = vec3;
