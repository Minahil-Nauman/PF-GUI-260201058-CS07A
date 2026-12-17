#include "raylib.h"
#include <string>
using namespace std;

const int N = 24;        // grid is 24 x 24
const int COLORS = 11;   // codes 0 to 10

// turns a number from the grid into a color
Color getColor(int code) {
    switch (code) {
        case 0:  return Color{20, 24, 48, 255};     // night sky
        case 1:  return Color{100, 150, 230, 255};  // rain
        case 2:  return Color{150, 95, 50, 255};    // umbrella
        case 3:  return Color{85, 50, 25, 255};     // umbrella lines
        case 4:  return Color{105, 60, 35, 255};    // hair
        case 5:  return Color{215, 35, 50, 255};    // dress
        case 6:  return Color{140, 15, 30, 255};    // dress folds
        case 7:  return Color{240, 190, 150, 255};  // skin
        case 8:  return Color{90, 95, 105, 255};    // street
        case 9:  return Color{10, 10, 10, 255};     // shoes
        case 10: return Color{130, 150, 175, 255};  // puddle
        default: return BLANK;
    }
}

int main() {
    string title = "RAINY EVENING WALK";
    string theme = "Theme: A girl in a red dress walking in the rain";
    string footer = "Minahil Nauman  |  Roll No: 260201058  |  Section: CS_07A  |  Gallery Card";

    string names[COLORS] = {"Night sky", "Rain", "Umbrella", "Umbrella lines", "Hair",
                            "Red dress", "Dress folds", "Skin", "Street", "Shoes", "Puddle"};

    int art[N][N] = {
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0},
    { 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0},
    { 0, 0, 0, 0, 1, 0, 0, 0, 2, 2, 2, 2, 2, 2, 2, 0, 0, 0, 0, 0, 0, 1, 0, 0},
    { 0, 0, 0, 0, 0, 0, 2, 2, 2, 2, 2, 3, 2, 2, 2, 2, 2, 0, 0, 0, 0, 0, 0, 1},
    { 0, 0, 0, 0, 2, 2, 2, 2, 2, 3, 2, 3, 2, 3, 2, 2, 2, 2, 2, 0, 0, 0, 0, 0},
    { 0, 0, 0, 2, 2, 2, 2, 3, 2, 2, 2, 3, 2, 2, 2, 3, 2, 2, 2, 2, 0, 0, 0, 0},
    { 0, 0, 0, 2, 2, 3, 2, 2, 2, 2, 2, 3, 2, 2, 2, 2, 2, 3, 2, 2, 0, 0, 0, 0},
    { 0, 0, 0, 3, 0, 0, 0, 3, 0, 4, 4, 4, 4, 0, 1, 3, 3, 0, 0, 3, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 0, 4, 4, 4, 4, 4, 4, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0},
    { 0, 1, 0, 0, 0, 0, 0, 0, 4, 4, 4, 4, 4, 4, 0, 0, 3, 0, 1, 0, 0, 0, 0, 0},
    { 0, 0, 0, 1, 0, 0, 0, 0, 4, 4, 4, 4, 4, 4, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0},
    { 0, 0, 0, 0, 0, 1, 7, 5, 4, 4, 4, 4, 4, 4, 5, 7, 7, 0, 0, 0, 0, 0, 1, 0},
    { 0, 0, 0, 0, 0, 0, 7, 5, 5, 4, 4, 4, 4, 4, 5, 7, 7, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 7, 0, 5, 4, 4, 4, 4, 5, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 0, 5, 5, 4, 4, 5, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 5, 5, 5, 5, 5, 5, 5, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 5, 5, 6, 5, 5, 6, 5, 5, 1, 0, 0, 0, 0, 0, 0, 0, 0},
    { 1, 0, 0, 0, 0, 0, 5, 5, 5, 6, 5, 5, 6, 5, 5, 5, 0, 1, 0, 0, 0, 0, 0, 0},
    { 0, 0, 1, 0, 0, 5, 5, 5, 6, 5, 5, 5, 5, 6, 5, 5, 5, 0, 0, 1, 0, 0, 0, 0},
    { 0, 0, 0, 0, 1, 5, 5, 5, 6, 5, 5, 5, 5, 6, 5, 5, 5, 0, 0, 0, 0, 1, 0, 0},
    { 8, 8, 8, 8, 8, 8, 8, 8, 8, 7, 8, 8, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8},
    { 8, 8,10,10,10,10, 8, 8, 8, 7, 8, 8, 7, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8},
    { 8, 8, 8, 8, 8, 8, 8, 8, 9, 9, 8, 8, 9, 9, 8, 8,10,10,10,10,10,10, 8, 8},
    { 8, 8, 8, 8, 8, 8,10,10,10,10, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8}
    };

    // count how many cells use each color
    int counts[COLORS] = {0};
    for (int r = 0; r < N; r++) {
        for (int c = 0; c < N; c++) {
            counts[art[r][c]]++;
        }
    }

    int totalCells = N * N;
    int artworkPixels = totalCells - counts[0];   // everything except background

    int colorsUsed = 0;
    for (int i = 0; i < COLORS; i++) {
        if (counts[i] > 0) colorsUsed++;
    }

    const int CELL = 19;
    const int START_X = 92;
    const int START_Y = 170;

    InitWindow(1000, 760, "Pixel Art Gallery Card");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // boxes: outer, header, canvas, legend, footer
        DrawRectangleLines(20, 20, 960, 720, BLACK);
        DrawRectangleLines(40, 40, 920, 90, BLACK);
        DrawRectangleLines(40, 145, 560, 500, BLACK);
        DrawRectangleLines(615, 145, 345, 500, BLACK);
        DrawRectangleLines(40, 660, 920, 60, BLACK);

        // header
        DrawText(title.c_str(), 60, 55, 36, MAROON);
        DrawText(theme.c_str(), 60, 100, 20, DARKGRAY);

        // artwork
        for (int r = 0; r < N; r++) {
            for (int c = 0; c < N; c++) {
                int x = START_X + c * CELL;
                int y = START_Y + r * CELL;
                DrawRectangle(x, y, CELL, CELL, getColor(art[r][c]));
                DrawRectangleLines(x, y, CELL, CELL, Color{50, 55, 70, 255});
            }
        }

        // legend
        DrawText("COLOR LEGEND", 635, 160, 22, BLACK);
        for (int i = 0; i < COLORS; i++) {
            int y = 200 + i * 32;
            DrawRectangle(635, y, 22, 22, getColor(i));
            DrawRectangleLines(635, y, 22, 22, BLACK);
            DrawText(names[i].c_str(), 670, y + 2, 20, BLACK);
            DrawText(to_string(counts[i]).c_str(), 900, y + 2, 20, BLACK);
        }

        // statistics
        DrawText(("Total cells: " + to_string(totalCells)).c_str(), 635, 560, 20, BLACK);
        DrawText(("Artwork pixels: " + to_string(artworkPixels)).c_str(), 635, 587, 20, BLACK);
        DrawText(("Colors used: " + to_string(colorsUsed)).c_str(), 635, 614, 20, BLACK);

        // footer
        DrawText(footer.c_str(), 60, 680, 20, BLACK);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}