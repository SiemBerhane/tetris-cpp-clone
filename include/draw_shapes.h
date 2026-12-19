#ifndef DRAW_SHAPES_H
#define DRAW_SHAPES_H

#include <array>
#include "raylib.h"

class Shapes {
    private:
        int blockWidth;
        int blockHeight;
        int screenWidth;
        int screenHeight;

    public:
        Shapes(int blockW, int blockH, int screenW, int screenH);
        std::array<Rectangle, 4> ShapeI(int x);
        std::array<Rectangle, 4> ShapeL(int x);
        std::array<Rectangle, 4> ShapeJ(int x);
        std::array<Rectangle, 4> ShapeO(int x);
        std::array<Rectangle, 4> ShapeS(int x);
        std::array<Rectangle, 4> ShapeZ(int x);
        std::array<Rectangle, 4> ShapeT(int x);
};

#endif
