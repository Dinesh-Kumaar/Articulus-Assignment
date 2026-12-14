#include "CoordinateMapper.h"
#include <algorithm>

CoordinateMapper::CoordinateMapper(int gridSize)
    : _gridSize(gridSize), _startX(0.0), _startY(0.0), _cellSize(20.0) {
}

void CoordinateMapper::configure(int canvasWidth, int canvasHeight, double marginRatio) {
    double minDim = static_cast<double>(std::min(canvasWidth, canvasHeight));
    double usableSpan = minDim * (1.0 - 2.0 * marginRatio);

    _cellSize = (_gridSize > 1) ? (usableSpan / (_gridSize - 1)) : usableSpan;

    double totalGridSpan = _cellSize * (_gridSize - 1);
    _startX = (canvasWidth - totalGridSpan) / 2.0;
    _startY = (canvasHeight - totalGridSpan) / 2.0;
}

Point2D CoordinateMapper::gridToCanvas(int row, int col) const {
    Point2D pt;
    pt.x = _startX + row * _cellSize;
    pt.y = _startY + col * _cellSize;
    return pt;
}

double CoordinateMapper::getCellSize() const {
    return _cellSize;
}

int CoordinateMapper::getGridSize() const {
    return _gridSize;
}
