#include "vec3.h"
#include "ray.h"

int main(){
    const double aspect_ratio = 16.0/9.0;
    const int image_width = 400;
    const int image_height = (int(image_width / aspect_ratio)<1) ? 1 : int(image_width / aspect_ratio);
    const double focal_length = 1.0;
    const double viewport_height = 2.0;
    const double viewport_width = viewport_height*(double(image_width)/image_height);
    const point3 camera_center = point3(0,0,0);
}