#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_video.h>
struct Engine {
	SDL_Window *pwindow;
	SDL_Renderer *prenderer;
	//0 or 1 only pls :)
	int isRunning;
};
