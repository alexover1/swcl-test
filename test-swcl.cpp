#define SWCL_IMPLEMENTATION
#include "swcl.h"

void UpdateAndRender(SWCLWindow *Window)
{
    glClearColor(1.0f, 1.0f, 0.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    swcl_window_swap_buffers(Window);
}

int main()
{
    SWCLApplication *App = swcl_application_new("dev.alexover.App", 0, 0, 0, 0, 0, 0, 0);

    SWCLWindow *Window = swcl_window_new(App, "Test App!", 1280, 720, 1, 1, false, false, UpdateAndRender);
    swcl_window_show(Window);

    swcl_application_run(App);

    return 0;
}
