ifneq ($(PLAT),win32)
    BACKEND_LDLIBS := -lSDL2
else
    BACKEND_LDLIBS := -l:libSDL2.a -lole32 -loleaut32 -limm32 -lsetupapi -lversion -lgdi32 -lwinmm
endif
