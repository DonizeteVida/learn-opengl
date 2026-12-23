#include <cmath>
#include <thread>

#include <loader/loader.hpp>
#include <GLFW/glfw3.h>

static GLFWwindow *window;

int main()
{
    if (!glfwInit())
    {
        return EXIT_FAILURE;
    }

    glfwWindowHint(GLFW_DEPTH_BITS, 24);
    glfwWindowHint(GLFW_STENCIL_BITS, 8);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    window = glfwCreateWindow(320, 240, "GLFW: Learn OpenGL", NULL, NULL);

    if (!window)
    {
        glfwTerminate();
        return EXIT_FAILURE;
    }

    glfwMakeContextCurrent(window);

    loadGL(glfwGetProcAddress);

    for (;;)
    {
        const double now = glfwGetTime();
        const float red = std::abs(std::sin(now));
        const float green = std::abs(std::cos(now));
        const float blue = std::abs(std::sin(now));

        glClearColor(red, green, blue, 1.0F);
        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
        glfwPollEvents();

        if (glfwWindowShouldClose(window))
        {
            goto exit;
        }

        std::this_thread::sleep_for(std::chrono::milliseconds(16)); // 60 FPS
    }

exit:
    glfwDestroyWindow(window);
    glfwTerminate();
}