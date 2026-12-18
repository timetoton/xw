#pragma once

#include <X11/Xlib.h>
#include <xwe.h>

int 
xerrHandler(Display * Displ, XErrorEvent * xerror);
