#include "GridModel.h"

GridModel::GridModel(int gridSize)
    : _gridSize(gridSize){}

void GridModel::build(const CoordinateMapper& map) {
    _points.clear();
    _points.reserve(_gridSize * _gridSize);

    for (int r = 0; r < _gridSize; r++) {
        for (int c = 0; c < _gridSize; c++) {
            GridPoint gp;
            gp.row = r;
            gp.col = c;
            gp.position = map.gridToCanvas(r, c);
            gp.isHighlighted = false;
            _points.push_back(gp);
        }
    }
}

void GridModel::resetHighlights() {
    for (auto& pt : _points) {
        pt.isHighlighted = false;
    }
}

std::vector<GridPoint>& GridModel::getPoints() {
    return _points;
}


int GridModel::getGridSize() const {
    return _gridSize;
}
