#include "settings_style_internal.h"

namespace snowboardkids::theme::settings {

void configure_buttons(ui::FrontendTheme& result, const Fonts& fonts) {
    result.button.emplace();
    for (int i = 0; i < 3; ++i) {
        const float size = std::array<float, 3>{ 24, 28, 32 }[i];
        auto a = framed(fonts.control, fonts.active_control, 2);
        height(a.normal, size + 32);
        a.normal.set_padding_left(20);
        a.normal.set_padding_right(20);
        a.normal.set_flex_shrink(0);
        text(a.caption.style, fonts.control, size, size + 8);
        a.caption.style.inherit_font_family();
        a.caption.style.set_white_space(WhiteSpace::Nowrap);
        a.caption.style.set_flex_shrink(0);
        a.caption.ink_center_bias = -1;
        result.button->sizes[i] = a;
        a.normal.set_decorator("none");
        a.normal.set_padding_left(0);
        a.normal.set_padding_right(0);
        height(a.normal, 48);
        a.caption.style.set_font_effect("none");
        for (auto* s : { &a.hover, &a.focus, &a.disabled, &a.hover_disabled })
            s->set_decorator("none");
        a.interaction = animation(fonts.control);
        result.button->basic_sizes[i] = a;
    }
}

void configure_tabs(ui::FrontendTheme& result, const Fonts& fonts) {
    result.tab = framed(fonts.control, fonts.active_control, 4);
    auto& tab = *result.tab;
    tab.normal.set_padding(0);
    tab.normal.set_width(100, Unit::Percent);
    height(tab.normal, 100);
    tab.normal.set_display(Display::Flex);
    tab.normal.set_align_items(AlignItems::Center);
    tab.normal.set_justify_content(JustifyContent::Center);
    text(tab.caption.style, fonts.control, 60, 68);
    tab.caption.style.set_margin(0);
    tab.caption.style.set_text_align(TextAlign::Center);
    tab.caption.style.inherit_font_family();
    tab.caption.ink_center_bias = -2;
}

void configure_choices(ui::FrontendTheme& result, const Fonts& fonts) {
    result.choice.emplace();
    auto& choice = result.choice->control;
    choice = framed(fonts.control, fonts.active_control, 3);
    result.choice->wrap = true;
    choice.normal.set_display(Display::Flex);
    choice.normal.set_align_items(AlignItems::Center);
    choice.normal.set_justify_content(JustifyContent::Center);
    text(choice.normal, fonts.control, 48, 56);
    choice.normal.set_padding_top(12);
    choice.normal.set_padding_bottom(12);
    choice.normal.set_padding_left(24);
    choice.normal.set_padding_right(24);
    choice.normal.set_white_space(WhiteSpace::Nowrap);
    choice.normal.set_flex_shrink(0);
    text(choice.caption.style, fonts.control, 48, 56);
    choice.caption.style.inherit_font_family();
    choice.caption.style.set_font_weight(500);
    choice.caption.style.set_white_space(WhiteSpace::Nowrap);
    choice.caption.style.set_flex_shrink(0);
    choice.caption.style.set_pointer_events(PointerEvents::None);
    choice.caption.ink_center_bias = -1.5f;
}

void configure_selects(ui::FrontendTheme& result, const Fonts& fonts) {
    result.select.emplace();
    auto& select = *result.select;
    select.control = framed(fonts.detail, fonts.active_detail, 1.5f);
    text(select.control.normal, fonts.detail, 14, 24, 400);
    select.control.normal.set_height(64);
    select.control.normal.set_min_height(64);
    select.control.normal.set_min_width(0);
    select.control.caption.snap_font_size = true;
    select.control.icon.set_width(16);
    select.control.icon.set_height(16);
    select.control.icon.set_right(10);
    select.wrapper.set_height(64);
    select.wrapper.set_min_height(64);
    text(select.value, fonts.detail, 14, 19, 400);
    select.value.inherit_font_family();
    select.value.inherit_line_height();
    select.value.set_display(Display::Flex);
    select.value.set_flex_direction(FlexDirection::Column);
    select.value.set_justify_content(JustifyContent::Center);
    select.value.set_align_items(AlignItems::FlexStart);
    select.value.set_top(0);
    select.value.set_height(100, Unit::Percent);
    select.value.set_translate_2D(0, 0);
    select.value.set_left(14);
    select.value.set_right(30);
    select.list.set_background_color(surface);
    select.list.set_border_color(Color{ 189, 184, 210, 255 });
    select.list.set_border_radius(0);
    select.list.set_max_height(360);
    select.list.set_overflow_y(Overflow::Auto);
    select.indicator_source = "retro/caret.svg";
    select.minimum_line_height = 30;
    auto& option = select.option;
    option.normal.set_font_family(fonts.detail);
    option.normal.set_background_color(surface);
    for (auto* s : { &option.hover, &option.focus, &option.selected })
        s->set_font_family(fonts.active_detail);
    option.hover.set_color(yellow);
    option.selected.set_color(yellow);
    option.disabled.set_font_family(fonts.detail);
    text(option.caption.style, fonts.detail, 14, 24, 400);
    option.caption.style.inherit_font_family();
    option.caption.style.inherit_line_height();
    option.caption.style.set_padding_left(0);
    option.caption.snap_font_size = true;
    option.caption.blend_base_family = fonts.detail;
    option.caption.blend_highlight_family = fonts.active_detail;
    option.interaction = animation(fonts.detail);
    option.interaction->include_selected = true;
}

void configure_icon_and_input_controls(ui::FrontendTheme& result, const Fonts& fonts) {
    result.icon_button = framed(fonts.control, fonts.active_control, 1.5f);
    result.pill_button = framed(fonts.control, fonts.active_control, 1);
    result.icon_button->icon_interaction = animation(fonts.control);
    result.pill_button->icon_interaction = animation(fonts.control);
    result.binding_button = framed(fonts.control, fonts.control, 1.5f);
    result.binding_button->caption.style.set_line_height(40);
    result.binding_button->caption.snap_font_size = false;
    result.binding_button->caption.blend_highlight_family.clear();
    result.binding_button->icon.set_border_radius(0);
    result.text_input.emplace();
    result.text_input->interaction = animation();
    result.text_input->interaction->from.set_border_color(white);
    result.text_input->interaction->to.set_border_color(yellow);
}

void configure_toggles(ui::FrontendTheme& result) {
    result.toggle.emplace();
    for (int checked = 0; checked < 2; ++checked) {
        auto& a = checked ? result.toggle->checked : result.toggle->unchecked;
        const std::string decorator = std::string("image(retro-checkbox") + (checked ? "-checked" : "") + ")";
        a.normal.set_image_color(white);
        a.normal.set_width(48);
        a.normal.set_height(48);
        a.normal.set_border_width(0);
        a.normal.set_border_radius(0);
        a.normal.set_opacity(1);
        a.disabled.set_opacity(.4f);
        a.normal.set_background_color(transparent);
        a.normal.set_decorator(decorator);
        for (auto* state : { &a.hover, &a.focus }) {
            state->set_background_color(transparent);
            state->set_image_color(yellow);
        }
        a.interaction = animation();
        for (auto* state : { &a.interaction->from, &a.interaction->to }) {
            state->set_border_width(2);
            state->set_decorator(decorator + " padding-box");
        }
        a.interaction->from.set_border_color(white);
        a.interaction->to.set_border_color(yellow);
        a.focus_border.set_display(Display::None);
    }
    result.toggle->floater.set_display(Display::None);
    result.toggle->inner_border.set_display(Display::None);
}

void configure_sliders(ui::FrontendTheme& result, const Fonts& fonts) {
    result.slider.emplace();
    auto& slider = *result.slider;
    slider.control.normal.set_flex_direction(FlexDirection::RowReverse);
    slider.control.normal.set_align_items(AlignItems::Center);
    slider.control.normal.set_height(44);
    auto& value = slider.control.caption;
    text(value.style, fonts.active_control, 48, 48);
    value.style.set_margin_right(0);
    value.style.set_margin_left(20);
    value.style.set_min_width(128);
    value.style.set_max_width(128);
    value.style.set_text_align(TextAlign::Right);
    value.style.set_position(Position::Relative);
    value.style.set_color(yellow);
    value.snap_font_size = true;
    value.blend_base_family = fonts.control;
    value.blend_highlight_family = fonts.active_control;
    slider.control.interaction = animation();
    slider.wrapper.set_padding_left(0);
    slider.wrapper.set_padding_right(21);
    slider.wrapper.set_height(44);
    slider.track.set_position(Position::Relative);
    slider.track.set_height(14);
    slider.track.set_margin_top(15);
    slider.track.set_border_width(2);
    slider.track.set_border_color(white);
    slider.track.set_border_radius(0);
    slider.track.set_background_color(track);
    slider.fill.set_position(Position::Absolute);
    slider.fill.set_left(0);
    slider.fill.set_top(0);
    slider.fill.set_height(100, Unit::Percent);
    slider.fill.set_background_color(yellow);
    slider.fill.set_pointer_events(PointerEvents::None);
    slider.track_animation.from.set_border_color(white);
    slider.track_animation.to.set_border_color(yellow);
    slider.fill_animation.from.set_background_color(white);
    slider.fill_animation.to.set_background_color(yellow);
    slider.handle.set_position(Position::Absolute);
    slider.handle.set_top(50, Unit::Percent);
    slider.handle.set_margin_right(0);
    slider.handle.set_background_color(transparent);
    slider.handle.set_border_radius(0);
    slider.handle.set_decorator("image(retro-handle)");
    slider.handle_size = { 11, 10, 42 };
    slider.caption_ink_offset = 3.0f / 32.0f;
    slider.percent_caption_width = 2;
    slider.caption_font = fonts.active_control;
    slider.caption_size = 48;
}
}
