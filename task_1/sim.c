#include <SDL2/SDL.h>
#include "sim.h"

#define SIM_X_SIZE 80
#define SIM_Y_SIZE 60
#define CELL_SIZE 10

static SDL_Window* window = NULL;
static SDL_Renderer* renderer = NULL;

int simInit() {
    if (SDL_Init(SDL_INIT_VIDEO) < 0) return -1;
    window = SDL_CreateWindow("Game of Life",
                              SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                              SIM_X_SIZE * CELL_SIZE, SIM_Y_SIZE * CELL_SIZE,
                              0);
    if (!window) return -1;
    renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
    if (!renderer) return -1;
    return 0;
}

void simExit() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
}

void simPutPixel(int x, int y, int alive) {
    SDL_Rect r = { x * CELL_SIZE, y * CELL_SIZE, CELL_SIZE, CELL_SIZE };
    if (alive)
        SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);
    else
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderFillRect(renderer, &r);
}

void simFlush() {
    SDL_RenderPresent(renderer);
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
}

int simShouldQuit() {
    SDL_Event e;
    while (SDL_PollEvent(&e)) {
        if (e.type == SDL_QUIT) return 1;
    }
    return 0;
}

void simDelay(int ms) {
    SDL_Delay(ms);
}
