/*
 * Copyright (C) 2021 Kovid Goyal <kovid at kovidgoyal.net>
 *
 * Distributed under terms of the GPL3 license.
 */

#pragma once

#include "internal.h"

void csd_initialize_metrics(_GLFWwindow *window);
void csd_free_all_resources(_GLFWwindow *window);
bool csd_change_title(_GLFWwindow *window);
bool csd_handle_focus_change(_GLFWwindow *window);
void csd_set_window_geometry(_GLFWwindow *window, int32_t *width, int32_t *height);
bool csd_set_titlebar_color(_GLFWwindow *window, uint32_t color, uint32_t content_bg, bool use_system_color, float opacity);
bool csd_set_titlebar_tabs(_GLFWwindow *window, int count, const char **titles, const uint64_t *ids, const uint32_t *widths, int active, uint32_t active_bg, uint32_t active_fg, uint32_t inactive_fg);
void csd_free_titlebar_tabs(_GLFWwindow *window);
bool csd_should_window_be_decorated(_GLFWwindow *window);
void csd_set_visible(_GLFWwindow *window, bool visible);
void csd_handle_pointer_event(_GLFWwindow *window, int button, int state, struct wl_surface *surface);
bool csd_handle_touch_down(_GLFWwindow *window, struct wl_surface *surface, int32_t id, uint32_t serial, double sx, double sy);
void csd_drop_stale_touch(int32_t id);
bool csd_is_tracking_touch(int32_t id);
void csd_handle_touch_motion(int32_t id, double sx, double sy);
void csd_handle_touch_up(int32_t id);
void csd_handle_touch_cancel(void);
