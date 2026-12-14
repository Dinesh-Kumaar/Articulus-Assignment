#ifndef GridModel_h
#define GridModel_h

#include <vector>
#include "GeomentryUtils.h"
#include "CoordinateMapper.h"

struct GridPoint {
    int row;
    int col;
    Point2D position;
    bool isHighlighted;
};

class GridModel {
private:
    int _gridSize;
    std::vector<GridPoint> _points;

public:
    GridModel(int gridSize = 20);
    void build(const CoordinateMapper& mapper);
    void resetHighlights();

    std::vector<GridPoint>& getPoints();
    const std::vector<GridPoint>& getPoints() const;
    int getGridSize() const;
};

#endif 
