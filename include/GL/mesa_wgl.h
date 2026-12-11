/* Stub for Mesa's mesa_wgl.h, which GL/gl.h includes on MinGW (the
 * `|| defined(__MINGW32__)` arm of its guard) but gl4es never shipped.
 * The wgl* prototypes the real header declares already come from
 * mingw-w64's wingdi.h, via the <windows.h> include just above it in
 * gl.h; gl4es itself makes no wgl calls. */
#ifndef _mesa_wgl_h_
#define _mesa_wgl_h_
/* intentionally empty */
#endif
