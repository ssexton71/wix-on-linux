libdir = $(bindir)

ACLOCAL_AMFLAGS = -I m4

lib_LTLIBRARIES = libwinterop.so.la libmsi.so.la libpreload.la

libwinterop_so_la_SOURCES = fake-winterop.c fake-lib.c fake-lib.h	\
memory.c memory.h dupstr.c dupstr.h subproc.c subproc.h

libmsi_so_la_SOURCES = fake-msi.c fake-lib.c fake-lib.h md5.c		\
memory.c memory.h version.c dupstr.c dupstr.h subproc.c subproc.h

libpreload_la_SOURCES = preload.c
libpreload_la_LDFLAGS = -ldl

bin_SCRIPTS = wrapper.py makecab.py

install-exec-hook:
	cd $(DESTDIR)$(bindir) && $(LN_S) wrapper.py candle
	cd $(DESTDIR)$(bindir) && $(LN_S) wrapper.py light
