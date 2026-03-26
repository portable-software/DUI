# Windowing backends
ifneq ($(PLAT),win32)
    $(call backends, win, int, wayland x11)
else
    $(call backends, win, int, win32)
endif
$(call backends, win, ext, sdl2)

# Rendering backends
$(call backends, rend, ext, gl11)
$(call backends, rend, int, sw)

# Meshing backends
$(call backends, mesher, int, classic)

# Glyph management backends
$(call backends, glyph, int, simple)
