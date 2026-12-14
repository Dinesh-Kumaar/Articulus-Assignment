#include "CircleRasterizer.h"
#include <cmath>
#include <limits>
#include <algorithm>

RasterizedCircleResult CircleRasterizer::rasterize(GridModel& grid, const Point2D& center, double radius, double cellSize) {
    grid.resetHighlights();

    RasterizedCircleResult result;
    result.hasCircle = (radius > 0.0);
    result.center = center;
    result.originalRadius = radius;
    result.innerRadius = 0.0;
    result.outerRadius = 0.0;
    result.highlightedCount = 0;

    if (!result.hasCircle) {
        return result;
    }

    double threshold = cellSize * 0.5;
    double minDist = std::numeric_limits<double>::max();
    double maxDist = 0.0;

    for (auto& gp : grid.getPoints()) {
        double d = GeometryUtils::distance(center, gp.position);
        if (std::abs(d - radius) <= threshold) {
            gp.isHighlighted = true;
            result.highlightedCount++;
            minDist = std::min(minDist, d);
            maxDist = std::max(maxDist, d);
        }
    }

    if (result.highlightedCount > 0) {
        result.innerRadius = minDist;
        result.outerRadius = maxDist;
    }

    return result;
}
