#ifndef DUI_ELEMS_CANVAS_H
#define DUI_ELEMS_CANVAS_H

enum { // DUI_ElemPropID
	DUIi_ELEMPROP_ELEM(CANVAS),

	// Mode
	DUI_ELEMPROP_CANVAS_MODE, // DUI_CanvasMode

	// Target FPS (default is -1)
	// - 0 to disable rendering, negative value for unlimited
	DUI_ELEMPROP_CANVAS_FPS, // double

	// Target FPS when window is unfocused (default is 15)
	// - 0 to disable rendering, negative value for unlimited
	DUI_ELEMPROP_CANVAS_IDLEFPS, // double

	// Limit FPS to vsync (default is true)
	DUI_ELEMPROP_CANVAS_VSYNC, // DUI_Bool

	// Enable double-buffering (default is false for FB and true for OPENGL)
	DUI_ELEMPROP_CANVAS_DBLBUF, // DUI_Bool

	// Canvas needs to be rerendered
	// - Resets to false after the canvas is rerendered
	DUI_ELEMPROP_CANVAS_OUTDATED, // DUI_Bool

	// FB framebuffer data
	// - 'ch' must be 1 for I, 2 for IA, 3 for RGB, or 4 for RGBA
	// - If 'stride' is 0, it is set to w * ch
	DUI_ELEMPROP_CANVAS_FBDATA,     // void* buf, unsigned w, unsigned stride, unsigned h,
	                                //   unsigned ch
	DUI_ELEMPROP_CANVAS_FBDATA_BUF, // void*
	DUI_ELEMPROP_CANVAS_FBDATA_W,   // unsigned w, unsigned stride
	DUI_ELEMPROP_CANVAS_FBDATA_H,   // unsigned
	DUI_ELEMPROP_CANVAS_FBDATA_CH,  // unsigned

	// OpenGL major version (default is 0)
	// - 0 for an unversioned context
	DUI_ELEMPROP_CANVAS_GLMAJOR, // unsigned

	// OpenGL minor version (default is 0)
	DUI_ELEMPROP_CANVAS_GLMINOR, // unsigned

	// OpenGL profile (default is COMPAT)
	DUI_ELEMPROP_CANVAS_GLPROFILE, // DUI_CanvasGLProfile

	// Enable OpenGL debugging (default is false)
	DUI_ELEMPROP_CANVAS_GLDEBUG, // DUI_Bool

	// Enable OpenGL forwards compatibility (default is false)
	DUI_ELEMPROP_CANVAS_GLFORWARDCOMPAT, // DUI_Bool

	// Share the GL backend's context to improve efficiency (default is false)
	DUI_ELEMPROP_CANVAS_GLSHARE, // DUI_Bool

	DUIi_UENUM(ELEMPROP_CANVAS)
};

typedef unsigned DUI_CanvasMode;
enum {
	DUI_CANVASMODE_FB,
	DUI_CANVASMODE_OPENGL,
	DUIi_UENUM(CANVASMODE)
};
typedef unsigned DUI_CanvasGLProfile;
enum {
	DUI_CANVASGLPROFILE_COMPAT,
	DUI_CANVASGLPROFILE_CORE,
	DUI_CANVASGLPROFILE_ES,
	DUIi_UENUM(CANVASGLPROFILE)
};

#endif
