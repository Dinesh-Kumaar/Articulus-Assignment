#include "GeomentryUtils.h"
#include <cmath>

double GeometryUtils::distance(double x1, double y1, double x2, double y2) {
    double dx = x1 - x2;
    double dy = y1 - y2;
    return std::sqrt(dx * dx + dy * dy);
}

double GeometryUtils::distance(const Point2D& p1, const Point2D& p2) {
    return distance(p1.x, p1.y, p2.x, p2.y);
}
