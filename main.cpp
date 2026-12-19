#include "raylib.h"
#include "raymath.h"
#include "draw_shapes.h"

#include <iostream>
#include <array>
#include <vector>

enum TetraminoType {
    I, J, L, O, S, T, Z,
};

enum Direction {
    UP, DOWN, LEFT, RIGHT, NONE
};

void DrawShape(std::array<Rectangle, 4> blocks);
std::array<Rectangle, 4> CreateShape(TetraminoType tetramino, Shapes shapeManager, int screenWidth);

std::vector<std::vector<int>> UpdateGrid(std::vector<std::vector<int>> grid, std::array<Rectangle, 4> shape, int blockWidth, int blockHeight, Direction direction);
std::vector<std::vector<int>> CreateGrid(int screenWidth, int screenHeight, int blockWidth, int blockHeight);
void DrawGrid(std::vector<std::vector<int>> grid, int blockWidth, int blockHeight);

int main(void)
{
    // Initialization
    //--------------------------------------------------------------------------------------
    const int screenWidth = 400;
    const int screenHeight = 800; // full height is 1600, the top half is hidden

    const int blockWidth = 40;
    const int blockHeight = 40;

    const int numRows = screenHeight / blockHeight;
    const int numColumns = screenWidth / blockWidth;

    Shapes shapeManager {blockWidth, blockHeight, screenWidth, screenHeight};

    std::vector<std::vector<int>> grid {CreateGrid(screenWidth, screenHeight, blockWidth, blockHeight)};
    InitWindow(screenWidth, screenHeight, "TETRIS");

    SetTargetFPS(60);
    TetraminoType t {J};
    std::array<Rectangle, 4> x {CreateShape(t, shapeManager, screenWidth)};
    grid = UpdateGrid(grid, x, blockWidth, blockHeight, NONE);
    grid = UpdateGrid(grid, x, blockWidth, blockHeight, DOWN);
    while (!WindowShouldClose())
    {

        // find way to randomly select shape, then draw that shape on grid
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawGrid(grid, blockWidth, blockHeight);
            // DrawShape(x);
        EndDrawing();
    }

    CloseWindow();      
    return 0;
}

void DrawShape(std::array<Rectangle, 4> shape) {
    for (int i = 0; i < shape.size(); i++) {
        DrawRectangle(shape[i].x, shape[i].y, shape[i].width, shape[i].height, RED);
    }
}



// TetraminoType SelectRandomShape() {

// }

std::array<Rectangle, 4> CreateShape(TetraminoType tetramino, Shapes shapeManager, int screenWidth) {
    int x = screenWidth / 2;
    // y = 0 so no need for variable

    std::array<Rectangle, 4> shape {0};

    switch (tetramino)
    {
    case I:
        shape = shapeManager.ShapeI(x);
        break;
    case L:
        shape = shapeManager.ShapeL(x);
        break;
    case J:
        shape = shapeManager.ShapeJ(x);
        break;
    case T:
        shape = shapeManager.ShapeT(x);
        break;
    case O:
        shape = shapeManager.ShapeO(x);
        break;
    case S:
        shape = shapeManager.ShapeS(x);
        break;
    case Z:
        shape = shapeManager.ShapeZ(x);
        break;
    default:
        break;
    }

    return shape;

}


std::vector<std::vector<int>> UpdateGrid(std::vector<std::vector<int>> grid, std::array<Rectangle, 4> shape, int blockWidth, int blockHeight, Direction direction) {
    for (int i=0; i < shape.size(); i++) {
        int row = shape[i].y / blockHeight;
        int col = shape[i].x / blockWidth;

        int prevRow = row;
        int prevCol = col;

        switch (direction) {
            case DOWN: // change blocks one up to 0
                // if (row > 0) { assuming that shape was moved before function was called
                //     prevRow = row - 1;
                // }
                row = row + 1; // updating row position
                // prevRow = row - 1;
                break;
            case LEFT:
                if (col < grid[0].size() - 1) {
                    prevCol = col + 1;
                }
                // prevCol = col + 1;
                break;
            case RIGHT:
                if (col > 0) {
                    prevCol = col - 1;
                }
                // prevCol = col - 1;
                break;
            default: // prevRow = Row, prevCol = Col
                break;
        }

        grid[prevRow][prevCol] = 0;
        grid[row][col] = 1;
    }

    return grid;
}

std::vector<std::vector<int>> CreateGrid(int screenWidth, int screenHeight, int blockWidth, int blockHeight) {
    const int numRows = screenHeight / blockHeight;
    const int numColumns = screenWidth / blockWidth;

    std::vector<std::vector<int>> grid {numRows, std::vector<int>(numColumns, 0)};
    return grid;
}

void DrawGrid(std::vector<std::vector<int>> grid, int blockWidth, int blockHeight) {
    for (int y=0; y < grid.size(); y++) {
        for (int x=0; x < grid[0].size(); x++) {
            Rectangle block {x*blockWidth, y*blockHeight, blockWidth, blockHeight};

            if (grid[y][x] == 1) {
                DrawRectangle(block.x, block.y, block.width, block.height, BLUE);
            }
            DrawRectangleLines(block.x, block.y, block.width, block.height, BLACK);
        }
    }
}

