PREFIX ?= /usr/local
INCS    = -I/usr/include -I/usr/X11R6/include -Iinclude
LIBS    = -L/usr/lib -L/usr/X11R6/lib -lX11
CFLAGS  = -g -Wall -Wextra -O3 -fomit-frame-pointer ${INCS}
LDFLAGS = ${LIBS}
OBJ     = src/xw.o src/Xerror/xeehandler.o src/Displ/OpenDispl.o src/Loop/XLoop.o
BIN		= xw

all: ${BIN}
xw: ${OBJ}
	$(CC) -o $@ ${OBJ} ${LDFLAGS}
%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@
clean:
	rm -f ${BIN} ${OBJ}
install: all
	mkdir -p ${DESTDIR}${PREFIX}/bin
	cp -f xw ${DESTDIR}${PREFIX}/bin/xw
	chmod 755 ${DESTDIR}${PREFIX}/bin/xw

uninstall:
	rm -f ${DESTDIR}${PREFIX}/bin/xw

.PHONY: all clean install uninstall
