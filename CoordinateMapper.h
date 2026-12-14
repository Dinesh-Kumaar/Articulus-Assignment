#ifndef CoordinateMapper_h
#define CoordinateMapper_h

#include "GeomentryUtils.h"

class CoordinateMapper {
private:
    int _gridSize;
    double _startX;
    double _startY;
    double _cellSize;

public:
    CoordinateMapper(int gridSize = 20);
    void configure(int canvasWidth, int canvasHeight, double marginRatio = 0.1);

    Point2D gridToCanvas(int row, int col) const;
    double getCellSize() const;
    int getGridSize() const;
};

#endif // CoordinateMapper_h
