#pragma once
#include "SDL2/SDL.h"
#include <glm/glm.hpp>
#include "RendererGl.hpp"
namespace renderer{
    struct Shape{
        glm::vec4 color;
        SDL_Rect shape;
    };
    struct ShapeColors{
        static inline const glm::vec4 pink{213,80,150,80};
        static inline const glm::vec4 yellow{255,255,0,255};
        static inline const glm::vec4 purple{190,74,194,255};
        static inline const glm::vec4 green{0,244,74,255};
        static inline const glm::vec4 red{255,0,0,255};
    };
    class CreateShape{
        public:
            static Shape* CreateRectangle(int x, int y, int w, int h, int r, int g, int b, int a);
    };
}