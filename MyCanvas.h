#ifndef MyCanvas_h
#define MyCanvas_h

#include "Canvas.h"
#include "CoordinateMapper.h"
#include "GridModel.h"
#include "CircleRasterizer.h"

class MyCanvas : public Canvas
{
private:
    CoordinateMapper _mapper;
    GridModel _grid;
    RasterizedCircleResult _rasterResult;

    bool _gridInitialized;
    bool _isDrawing;
    Point2D _dragCenter;

    void ensureGridInitialized();

public:
    MyCanvas();
    virtual ~MyCanvas();
    void display() override;
    void onKeyboard(unsigned char key, int x, int y) override;
    void onMouseButton(int button, int state, int x, int y) override;
};

#endif // MyCanvas_h
