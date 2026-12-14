#ifndef CircleRasterizer_h
#define CircleRasterizer_h

#include "GeomentryUtils.h"
#include "GridModel.h"

struct RasterizedCircleResult {
    bool hasCircle;
    Point2D center;
    double originalRadius;
    double innerRadius;
    double outerRadius;
    int highlightedCount;
};

class CircleRasterizer {
public:
    static RasterizedCircleResult rasterize(
        GridModel& grid,
        const Point2D& center,
        double radius,
        double cellSize
    );
};

#endif
