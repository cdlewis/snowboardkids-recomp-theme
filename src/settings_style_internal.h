#pragma once
#include "settings_style.h"

namespace snowboardkids::theme::settings {
using namespace recompui;
namespace ui = recompui::theme;

struct Fonts {
    std::string control, active_control, secondary_control, disabled_control, detail, active_detail;
    std::array<std::string,4> player_titles;
};

constexpr Color transparent{ 0, 0, 0, 0 }, white{ 255, 255, 255, 255 }, yellow{ 255, 240, 0, 255 };
constexpr Color disabled{ 98, 107, 128, 128 }, surface{ 9, 9, 9, 255 }, track{ 69, 69, 110, 255 };

inline void text(Style& style, std::string_view family, float size, float line_height, int weight = 500) {
    style.set_font_family(family);
    style.set_font_size(size);
    style.set_line_height(line_height);
    style.set_font_weight(weight);
    style.set_letter_spacing(0);
    style.set_text_transform(TextTransform::Uppercase);
}
inline std::string frame(std::string_view name, float scale) {
    const float t = (name == "window" ? 16 : 6) * scale;
    const float r = (name == "window" ? 8 : 6) * scale;
    const float b = (name == "window" ? 8 : 6) * scale;
    const float l = (name == "window" ? 16 : 6) * scale;
    return "ninepatch(retro-" + std::string(name) + ", retro-" + std::string(name) + "-inner, " + std::to_string(t) +
           "dp " + std::to_string(r) + "dp " + std::to_string(b) + "dp " + std::to_string(l) + "dp) border-box";
}
inline ui::InteractionAnimation animation(std::string_view family = {}, float frame_scale = 0) {
    ui::InteractionAnimation a;
    a.from.set_color(white);
    a.to.set_color(yellow);
    a.from.set_image_color(white);
    a.to.set_image_color(yellow);
    if (!family.empty()) {
        a.from.set_font_family(family);
        a.to.set_font_family(family);
    }
    a.from.set_opacity(1);
    a.to.set_opacity(1);
    if (frame_scale > 0) {
        a.from.set_decorator(frame("button", frame_scale));
        a.to.set_decorator(frame("button", frame_scale));
    }
    return a;
}
inline ui::ControlAppearance framed(std::string_view family, std::string_view selected_family, float scale) {
    ui::ControlAppearance a;
    a.normal.set_image_color(white);
    a.normal.set_border_width(0);
    a.normal.set_border_radius(0);
    a.normal.set_background_color(transparent);
    a.normal.set_decorator(frame("button", scale));
    a.normal.set_font_family(family);
    for (auto* state : { &a.hover, &a.focus, &a.selected }) {
        state->set_background_color(transparent);
        state->set_color(yellow);
        state->set_font_family(selected_family);
        state->set_decorator(frame("selected", scale));
    }
    for (auto* state : { &a.disabled, &a.hover_disabled }) {
        state->set_decorator(frame("disabled", scale));
        state->set_color(disabled);
        state->set_opacity(1);
        state->set_font_family(family);
        state->set_background_color(transparent);
    }
    a.focus_border.set_display(Display::None);
    a.interaction = animation(family, scale);
    a.caption.snap_font_size = true;
    a.caption.blend_base_family = family;
    a.caption.blend_highlight_family = selected_family;
    return a;
}
inline void height(Style& s, float value) {
    s.set_height(value);
    s.set_min_height(value);
    s.set_max_height(value);
}

inline void caption(ui::CaptionAppearance& c, const std::string& family, float size, float line, int weight = 400) {
    text(c.style, family, size, line, weight);
    c.snap_font_size = true;
}

void configure_option_pages(ui::FrontendTheme& result, const Fonts& fonts);
void configure_controls_page(ui::FrontendTheme& result, const Fonts& fonts);
void configure_player_cards(ui::FrontendTheme& result, const Fonts& fonts, const std::array<Color, 4>& player_colors);
void configure_assignment_page(ui::FrontendTheme& result, const Fonts& fonts);
void configure_mod_details(ui::FrontendTheme& result, const Fonts& fonts);
void configure_modal(ui::FrontendTheme& result, const Fonts& fonts, const std::string& background, Color background_color);
void configure_buttons(ui::FrontendTheme& result, const Fonts& fonts);
void configure_tabs(ui::FrontendTheme& result, const Fonts& fonts);
void configure_choices(ui::FrontendTheme& result, const Fonts& fonts);
void configure_selects(ui::FrontendTheme& result, const Fonts& fonts);
void configure_icon_and_input_controls(ui::FrontendTheme& result, const Fonts& fonts);
void configure_toggles(ui::FrontendTheme& result);
void configure_assignment_indicator(ui::FrontendTheme& result);
void configure_mod_list(ui::FrontendTheme& result, const Fonts& fonts);
void configure_prompt(ui::FrontendTheme& result, const Fonts& fonts);
void configure_assignment_actions(ui::FrontendTheme& result, const Fonts& fonts);
void configure_sliders(ui::FrontendTheme& result, const Fonts& fonts);
}
