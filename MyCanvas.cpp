#include "MyCanvas.h"
#include <iostream>
#include <cstdlib>

MyCanvas::MyCanvas()
    : _mapper(20), _grid(20), _gridInitialized(false), _isDrawing(false)
{
    _rasterResult.hasCircle = false;
    _rasterResult.highlightedCount = 0;
}

MyCanvas::~MyCanvas()
{
}

void MyCanvas::ensureGridInitialized()
{
    if (!_gridInitialized && _width > 0 && _height > 0) {
        _mapper.configure(_width, _height, 0.1);
        _grid.build(_mapper);
        _gridInitialized = true;
    }
}

void MyCanvas::display()
{
    ensureGridInitialized();

    // Clear the canvas
    clear();

    // 1. Draw the 20 x 20 grid (gray for normal points, blue/orange for highlighted points)
    for (const auto& gp : _grid.getPoints()) {
        if (gp.isHighlighted) {
            drawPoint(gp.position.x, gp.position.y, 0, 120, 255); // Highlighted point (Blue)
        } else {
            drawPoint(gp.position.x, gp.position.y, 160, 160, 160); // Normal grid point (Gray)
        }
    }

    // 2. Draw original, inner, and outer circles when a circle has been drawn
    if (_rasterResult.hasCircle) {
        // Original user-drawn circle (Red)
        drawCircle(_rasterResult.center.x, _rasterResult.center.y, _rasterResult.originalRadius, 220, 0, 0);

        if (_rasterResult.highlightedCount > 0) {
            // Inner bounding circle (Green)
            drawCircle(_rasterResult.center.x, _rasterResult.center.y, _rasterResult.innerRadius, 0, 170, 0);
            // Outer bounding circle (Purple/Blue)
            drawCircle(_rasterResult.center.x, _rasterResult.center.y, _rasterResult.outerRadius, 140, 0, 210);
        }
    }

    // Make changes appear on screen
    swapBuffers();
}

void MyCanvas::onMouseButton(int button, int state, int x, int y)
{
    ensureGridInitialized();

    // Note: If clicking appears vertically mirrored, change canvasY to (_height - y)
    double canvasX = static_cast<double>(x);
    double canvasY = static_cast<double>(_height - y);

    if (button == GLUT_LEFT_BUTTON) {
        if (state == GLUT_DOWN) {
            // Reset previous result when starting a new circle
            _grid.resetHighlights();
            _rasterResult.hasCircle = false;
            _rasterResult.highlightedCount = 0;

            _isDrawing = true;
            _dragCenter = { canvasX, canvasY };
        }
        else if (state == GLUT_UP && _isDrawing) {
            _isDrawing = false;
            Point2D releasePt = { canvasX, canvasY };
            double radius = GeometryUtils::distance(_dragCenter, releasePt);

            if (radius > 1.0) {
                _rasterResult = CircleRasterizer::rasterize(
                    _grid,
                    _dragCenter,
                    radius,
                    _mapper.getCellSize()
                );
            }
        }
    }

    refresh();
}

void MyCanvas::onKeyboard(unsigned char key, int x, int y)
{
    switch (key) {
    case 27: // ESC
        exit(0);
        break;
    case 'r':
    case 'R':
        // Optional manual reset
        _grid.resetHighlights();
        _rasterResult.hasCircle = false;
        _rasterResult.highlightedCount = 0;
        break;
    default:
        break;
    }
    refresh();
}
