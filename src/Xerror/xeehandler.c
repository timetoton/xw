#include <X11/Xlib.h>
#include <stdio.h>

#include "Xerror/xeehandler.h"
#include "xwe.h"


int 
xerrHandler(Display *Displ, XErrorEvent *xerror)
{
    char xbuffer[64];
    XGetErrorText(Displ, xerror->error_code, xbuffer, sizeof(xbuffer));

    fprintf(stderr, "xw: error: %s", xbuffer);

    return 0;
}


