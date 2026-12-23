#include <cmath>

#include <SDL3/SDL.h>

static SDL_Window *window = NULL;
static SDL_Renderer *renderer = NULL;

int main()
{
    if (!SDL_Init(SDL_INIT_VIDEO))
    {
        SDL_Log("Couldn't initialize SDL: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);
    SDL_GL_SetAttribute(SDL_GL_STENCIL_SIZE, 8);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);

    if (!SDL_CreateWindowAndRenderer(
            "SDL3: Learn OpenGL",
            320,
            240,
            SDL_WINDOW_RESIZABLE,
            &window,
            &renderer))
    {
        SDL_Log("Couldn't create window/renderer: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    if (!SDL_SetRenderLogicalPresentation(
            renderer,
            320,
            240,
            SDL_LOGICAL_PRESENTATION_LETTERBOX))
    {
        SDL_Log("Couldn't create window/renderer: %s", SDL_GetError());
        return SDL_APP_FAILURE;
    }

    SDL_Event event;
    while (true)
    {
        while (SDL_PollEvent(&event))
        {
            switch (event.type)
            {
            case SDL_EVENT_QUIT:
            {
                goto exit;
            }
            case SDL_EVENT_KEY_DOWN:
            {
                if (event.key.scancode == SDL_Scancode::SDL_SCANCODE_ESCAPE)
                {
                    goto exit;
                }
            }
            }
        }

        const double now = (double)SDL_GetTicks() / 1000.0;
        const uint8_t red = std::abs(std::sin(now)) * 255;
        const uint8_t green = std::abs(std::cos(now)) * 255;
        const uint8_t blue = std::abs(std::sin(now)) * 255;

        SDL_SetRenderDrawColor(renderer, red, green, blue, SDL_ALPHA_OPAQUE_FLOAT);
        SDL_RenderClear(renderer);
        SDL_RenderPresent(renderer);

        SDL_Delay(16); // 60 FPS
    }

exit:
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
}