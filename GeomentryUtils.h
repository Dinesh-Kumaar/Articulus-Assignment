#ifndef GeomentryUtils_h
#define GeomentryUtils_h

struct Point2D {
    double x;
    double y;
};

class GeometryUtils {
public:
    static double distance(double x1, double y1, double x2, double y2);
    static double distance(const Point2D& p1, const Point2D& p2);
};

#endif 
