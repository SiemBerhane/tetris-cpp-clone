#include "raylib.h"
#include "raymath.h"
#include "draw_shapes.h"

#include <iostream>
#include <array>

Shapes::Shapes(int blockW, int blockH, int screenW, int screenH) {
    blockWidth = {blockW};
    blockHeight = {blockH};
    screenWidth = {screenW};
    screenHeight = {screenH};
}


std::array<Rectangle, 4>  Shapes::ShapeI(int x){
    std::array<Rectangle, 4> tetramino {0};
    for (int i=0; i < 4; i++) {
        Rectangle tetraminoPiece {x, i*blockHeight, blockWidth, blockHeight};
        tetramino[i] = tetraminoPiece;
    }

    return tetramino;
}

std::array<Rectangle, 4> Shapes::ShapeL(int x) {
    int currentPiece {0};
    std::array<Rectangle, 4> tetramino {0};
    for (int i=0; i < 3; i++) {
        
        int shapeWidth {};
        if (i == 2) {
            shapeWidth = 2;
        }
        else {
            shapeWidth = 1;
        }

        for (int j=0; j < shapeWidth; j++) {
            Rectangle tetraminoPiece {x + (j-1)*blockWidth, i*blockHeight, blockWidth, blockHeight};
            tetramino[currentPiece] = tetraminoPiece;
            currentPiece++;
        }
    }

    return tetramino;
}

std::array<Rectangle, 4> Shapes::ShapeJ(int x){
    int currentPiece {0};
    std::array<Rectangle, 4> tetramino {0};
    for (int i=0; i < 3; i++) {
        
        int shapeWidth {};
        if (i == 2) {
            shapeWidth = 2;
        }
        else {
            shapeWidth = 1;
        }

        for (int j=0; j < shapeWidth; j++) {
            Rectangle tetraminoPiece {};
            if (j == 1) {
                tetraminoPiece.x = x + (j-2)*blockWidth;
                tetraminoPiece.y = i*blockHeight;
                tetraminoPiece.width = blockWidth;
                tetraminoPiece.height = blockHeight;
            }
            else {
                tetraminoPiece.x = x + j*blockWidth;
                tetraminoPiece.y = i*blockHeight;
                tetraminoPiece.width = blockWidth;
                tetraminoPiece.height = blockHeight;
            }            
            tetramino[currentPiece] = tetraminoPiece;
            currentPiece++;
        }
    }

    return tetramino;
}

std::array<Rectangle, 4> Shapes::ShapeO(int x) {
    int currentPiece {0};
    std::array<Rectangle, 4> tetramino {0};
    for (int i=0; i < 2; i++) {
        for (int j=0; j < 2; j++) {
            Rectangle tetraminoPiece {x + (j-1)*blockWidth, i*blockHeight, blockWidth, blockHeight};
            tetramino[currentPiece] = tetraminoPiece;
            currentPiece++;
        }
    }

    return tetramino;
}

std::array<Rectangle, 4> Shapes::ShapeS(int x)  {
    int currentPiece {0};
    std::array<Rectangle, 4> tetramino {0};
    for (int i=0; i < 2; i++) {
        for (int j=0; j < 2; j++) {
            Rectangle tetraminoPiece {};
            if (i == 0) {
                tetraminoPiece.x = x + j*blockWidth;
                tetraminoPiece.y = i*blockHeight;
                tetraminoPiece.width = blockWidth;
                tetraminoPiece.height = blockHeight;
            }
            else {
                tetraminoPiece.x = x + (j-1)*blockWidth;
                tetraminoPiece.y = i*blockHeight;
                tetraminoPiece.width = blockWidth;
                tetraminoPiece.height = blockHeight;
            }
            tetramino[currentPiece] = tetraminoPiece;
            currentPiece++;
        }
    }

    return tetramino;
}

std::array<Rectangle, 4> Shapes::ShapeZ(int x) {
    int currentPiece {0};
    std::array<Rectangle, 4> tetramino {0};
    for (int i=0; i < 2; i++) {
        for (int j=0; j < 2; j++) {
            Rectangle tetraminoPiece {};
            if (i == 0) {
                tetraminoPiece.x = x + (j-1)*blockWidth;
                tetraminoPiece.y = i*blockHeight;
                tetraminoPiece.width = blockWidth;
                tetraminoPiece.height = blockHeight;
            }
            else {
                tetraminoPiece.x = x + j*blockWidth;
                tetraminoPiece.y = i*blockHeight;
                tetraminoPiece.width = blockWidth;
                tetraminoPiece.height = blockHeight;
            }
            tetramino[currentPiece] = tetraminoPiece;
            currentPiece++;
        }
    }

    return tetramino;
}

std::array<Rectangle, 4> Shapes::ShapeT(int x) {
            int currentPiece {0};
            std::array<Rectangle, 4> tetramino {0};
            for (int i=0; i < 2; i++) {
                int shapeWidth {};
                if (i == 0) {
                    shapeWidth = 3;
                }
                else {
                    shapeWidth = 1;
                }

                for (int j=0; j < shapeWidth; j++) {
                    Rectangle tetraminoPiece {};
                    if (i == 0) {
                        tetraminoPiece.x = x + (j-1)*blockWidth;
                        tetraminoPiece.y = i*blockHeight;
                        tetraminoPiece.width = blockWidth;
                        tetraminoPiece.height = blockHeight;
                    }
                    else {
                        tetraminoPiece.x = x + (j)*blockWidth;
                        tetraminoPiece.y = i*blockHeight;
                        tetraminoPiece.width = blockWidth;
                        tetraminoPiece.height = blockHeight;
                    }
                    tetramino[currentPiece] = tetraminoPiece;
                    currentPiece++;
                }
            }
            return tetramino;
        }

 