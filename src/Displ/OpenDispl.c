#include <X11/Xlib.h>
#include <unistd.h>


#include "Displ/opendispl.h"
#include "xwe.h"


Display *
OpenDispl(Display * Displ)
{
    Displ = XOpenDisplay(NULL);
    if (!Displ) { _exit(1); return NULL; }

    return Displ;
}

