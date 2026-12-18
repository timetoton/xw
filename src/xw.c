#include <X11/X.h>
#include <X11/Xlib.h>
#include "Displ/opendispl.h"
#include "Xerror/xeehandler.h"

Display * Displ;
Window ROOT;

int 
GetWindowAttr(Display * Displ, Window * ROOT, XWindowAttributes * XWindowAttr)
{
     return XGetWindowAttributes(Displ, *ROOT, XWindowAttr);
}

int 
main(void)
{
    Displ = OpenDispl(Displ);
    ROOT = DefaultRootWindow(Displ);

    XSetErrorHandler(xerrHandler);
    XWindowAttributes XWindowAttr;
    if (!GetWindowAttr(Displ, &ROOT, &XWindowAttr)) { return 1; };
    XSelectInput(Displ, ROOT,  SubstructureRedirectMask | SubstructureNotifyMask);

    return 0;
}
