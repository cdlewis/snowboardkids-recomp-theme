#include "settings_style_internal.h"
#include "settings_background.h"
#include "recompui/config.h"

namespace snowboardkids::theme::settings {

void configure_option_pages(ui::FrontendTheme& result, const Fonts& fonts) {
    auto& options = result.options;
    options.descriptions = ui::OptionsAppearance::Descriptions::Inline;
    options.toggle = ui::TogglePreset::Filled;
    options.enum_wrapper.set_flex_direction(FlexDirection::Column);
    options.enum_wrapper.set_align_items(AlignItems::FlexStart);
    options.row.set_padding_top(14);
    options.row.set_padding_bottom(14);
    options.row.set_padding_left(28);
    caption(options.label, fonts.secondary_control, 44, 52, 500);
    options.label.style.set_width(100, Unit::Percent);
    options.label.style.set_min_width(0);
    options.label.style.set_white_space(WhiteSpace::Normal);
    options.label.style.set_margin_bottom(14);
    options.choice_label.set_margin_bottom(20);
    options.string_label.set_margin_bottom(4);
    options.radio.set_width(100, Unit::Percent);
    options.slider.set_max_width(100, Unit::Percent);
    options.scroll.set_padding(0);
    options.content.set_width(100, Unit::Percent);
    options.content.set_flex(1, 1, 0);
    caption(options.enum_details, fonts.detail, 24, 32);
    options.enum_details.style.set_width(100, Unit::Percent);
    options.enum_details.style.set_white_space(WhiteSpace::Normal);
    options.enum_details.style.set_color(Color{101,185,245,255});
    caption(options.help, fonts.detail, 24, 32);
    options.help.style.set_color(Color{101,185,245,255});
    options.help.style.set_width(100, Unit::Percent);
    options.help.style.set_margin_top(10);
    auto builtin = options;
    builtin.descriptions = ui::OptionsAppearance::Descriptions::Hidden;
    caption(builtin.label, fonts.secondary_control, 60, 68, 500);
    for (auto id : {recompui::config::general::id, recompui::config::graphics::id, recompui::config::sound::id})
        result.option_pages[std::string(id)] = builtin;
    result.option_pages[std::string(recompui::config::graphics::id)].enum_details.style.set_display(Display::None);
}

void configure_controls_page(ui::FrontendTheme& result, const Fonts& fonts) {
    auto& controls = result.controls;
    controls.input_row.set_border_radius(0);
    controls.input_row_active.set_background_color(surface);
    caption(controls.input_label, fonts.detail, 24, 32);
    caption(controls.editing_label, fonts.detail, 24, 32);
    controls.mappings.set_flex_basis(70, Unit::Percent);
    controls.mapping_help.set_flex_basis(30, Unit::Percent);
    controls.mapping_help.set_min_width(0);
    caption(controls.mapping_description, fonts.detail, 24, 32);
    controls.players.set_padding_left(0);
    controls.players.set_padding_right(0);
    caption(controls.description, fonts.detail, 24, 28);
    controls.description.style.set_height_auto();
    controls.description.style.set_margin_top(0);
    controls.description.style.set_margin_bottom(16);
    controls.grid.set_gap(20);
    controls.grid.set_margin_bottom(0);
    controls.actions.set_width(640);
    controls.actions.set_height(104);
    controls.reassign_button.normal.set_width(600);
    height(controls.reassign_button.normal, 88);
    controls.reassign_button.caption.snap_font_size = true;
    controls.reassign_button.caption.style.set_font_size(48);
    controls.reassign_button.caption.style.set_line_height(56);
}

void configure_player_cards(ui::FrontendTheme& result, const Fonts& fonts, const std::array<Color, 4>& player_colors) {
    auto& card = result.player_card;
    card.container.set_width(272);
    card.container.set_padding_top(12);
    card.container.set_padding_bottom(12);
    card.card.set_width(272);
    card.card.set_height(180);
    card.card.set_border_radius(0);
    card.card.set_border_width(0);
    card.card.set_decorator(frame("button", 2));
    card.assignment_card.set_height(272);
    card.assignment_badge.set_display(Display::None);
    card.icon.set_width(96);
    card.icon.set_height(96);
    card.profile_label.set_display(Display::None);
    for (size_t i = 0; i < card.title.size(); ++i) {
        caption(card.title[i], fonts.player_titles[i], 44, 52);
        card.title[i].style.set_color(player_colors[i]);
        card.title[i].style.set_width(100, Unit::Percent);
        card.title[i].style.set_text_align(TextAlign::Center);
        card.title[i].style.set_display(Display::Block);
    }
}

void configure_assignment_page(ui::FrontendTheme& result, const Fonts& fonts) {
    auto& assignment = result.in_game_player_assignment;
    assignment.page.set_background_color(Color{0,0,0,255});
    assignment.wrapper.set_padding(64);
    assignment.content.set_max_width(1500);
    assignment.content.set_max_height(100, Unit::Percent);
    assignment.content.set_padding(32);
    assignment.content.set_border_width(0);
    assignment.content.set_border_radius(0);
    assignment.content.set_background_color(surface);
    assignment.content.set_decorator(frame("window", 4));
    assignment.content.set_gap(24);
    assignment.header.set_padding(0);
    caption(assignment.title_caption, fonts.control, 64, 72, 500);
    assignment.title_caption.style.set_text_align(TextAlign::Center);
    assignment.title_caption.style.set_margin(0);
    caption(assignment.description_caption, fonts.detail, 24, 32);
    assignment.description_caption.style.set_margin_top(32);
    assignment.description_caption.style.set_max_width(100, Unit::Percent);
    assignment.description_caption.style.set_text_align(TextAlign::Center);
    assignment.players.set_padding(0);
    assignment.players.set_margin_top(8);
    assignment.players.set_margin_bottom(8);
    assignment.players.set_flex_shrink(1);
    assignment.players.set_min_height(0);
    assignment.players.set_max_height(460);
    assignment.players.set_overflow_y(Overflow::Auto);
    assignment.players.set_border_top_width(0);
    assignment.players.set_border_bottom_width(0);
    assignment.footer.set_border_top_width(0);
    assignment.footer.set_padding(0);
    assignment.footer.set_padding_top(32);
    assignment.footer.set_padding_bottom(32);
    assignment.footer.set_justify_content(JustifyContent::Center);
    assignment.actions.set_gap(24);
}

void configure_mod_details(ui::FrontendTheme& result, const Fonts& fonts) {
    auto& mods = result.mods;
    mods.enable_toggle = ui::TogglePreset::Filled;
    caption(mods.enable_caption, fonts.detail, 20, 28);
    mods.enable_caption.style.set_color(white);
    mods.list.set_min_width(0);
    mods.details.set_min_width(0);
    mods.details.set_min_height(0);
    mods.thumbnail.set_background_color(transparent);
    mods.header_details.set_min_width(0);
    mods.header.set_border_bottom_color(track);
    caption(mods.title, fonts.control, 56, 64, 500);
    mods.title.style.set_white_space(WhiteSpace::Normal);
    caption(mods.version, fonts.detail, 16, 24);
    mods.version.style.set_opacity(.65f);
    mods.version.style.set_color(Color{101,185,245,255});
    caption(mods.authors, fonts.detail, 16, 24);
    mods.authors.style.set_margin_bottom(0);
    mods.authors.style.set_opacity(.65f);
    mods.authors.style.set_white_space(WhiteSpace::Normal);
    caption(mods.description, fonts.detail, 20, 32);
    mods.description.style.set_white_space(WhiteSpace::Normal);
    mods.description.style.set_width(100, Unit::Percent);
    mods.description.style.set_color(white);
}

void configure_modal(ui::FrontendTheme& result, const Fonts& fonts, const std::string& background, Color background_color) {
    configure_settings_background(background, background_color);
    result.modal.build_background = build_settings_background;
    result.modal.clickable_close = true;
    result.modal.close_first = true;
    result.modal.action_strip.set_bottom(24);
    result.modal.action_strip.set_z_index(1);
    result.modal.action_strip.set_gap(24);
    result.modal.action_wrapper.set_gap(16);
    result.modal.action_wrapper.set_color(white);
    text(result.modal.action_caption.style, fonts.control, 36, 44, 400);
    result.modal.action_caption.snap_font_size = true;
    result.modal.action_caption.style.set_font_effect("outline(2dp #080808)");
    text(result.modal.keyboard_caption.style, fonts.disabled_control, 24, 44);
    result.modal.keyboard_caption.snap_font_size = true;
    result.modal.keyboard_caption.style.set_color(Color{ 8, 8, 8, 255 });
    result.modal.keyboard_caption.style.set_background_color(transparent);
    result.modal.keyboard_caption.style.set_border_width(0);
    result.modal.keyboard_caption.style.set_decorator(frame("keycap", 1));
    result.modal.keyboard_caption.style.set_padding_left(10);
    result.modal.keyboard_caption.style.set_padding_right(10);
    result.modal.keyboard_caption.style.set_height(44);
    result.modal.keyboard_caption.style.set_font_effect("none");
    text(result.modal.controller_caption.style, "promptfont", 32, 40, 400);
    result.modal.binding_caption.style.set_font_size(40);
    result.modal.binding_caption.style.set_line_height(48);
    result.modal.binding_caption.style.set_padding(4);
    result.modal.binding_caption.style.set_background_color(surface);
    result.modal.binding_caption.style.set_font_effect("outline(1dp #080808)");
    result.modal.window.emplace();
    auto& window = result.modal.window->normal;
    window.set_border_radius(0);
    window.set_border_width(0);
    window.set_background_color(transparent);
    window.set_decorator(frame("window", 4));
    window.set_font_family(fonts.control);
    window.set_text_transform(TextTransform::Uppercase);
    window.set_padding(32);

    result.modal.sidebar.emplace();
    auto& sidebar = *result.modal.sidebar;
    sidebar.overlay.set_background_color(background_color);
    sidebar.overlay.set_decorator("none");
    sidebar.frame.set_font_family(fonts.control);
    sidebar.frame.set_text_transform(TextTransform::Uppercase);
    sidebar.frame.set_flex_direction(FlexDirection::Row);
    sidebar.frame.set_background_color(Color{ 0, 0, 0, 0 });
    sidebar.frame.set_border_width(0);
    sidebar.frame.set_border_radius(0);
    sidebar.frame.set_padding(0);
    sidebar.frame.set_gap(32);
    sidebar.frame.set_max_width(1664);
    sidebar.frame.set_height(880);
    sidebar.frame.set_max_height(100, Unit::Percent);
    sidebar.header.set_flex_direction(FlexDirection::Column);
    sidebar.header.set_position(Position::Relative);
    sidebar.header.set_z_index(1);
    sidebar.header.set_width(384);
    sidebar.header.set_flex_shrink(0);
    sidebar.header.set_height(100, Unit::Percent);
    sidebar.header.set_justify_content(JustifyContent::SpaceBetween);
    sidebar.header.set_background_color(Color{ 0, 0, 0, 0 });
    sidebar.header.set_border_width(0);
    sidebar.header.set_padding(0);
    sidebar.navigation.set_width(100, Unit::Percent);
    sidebar.navigation.set_flex_direction(FlexDirection::Column);
    sidebar.tabs.set_width(100, Unit::Percent);
    sidebar.tabs.set_flex_direction(FlexDirection::Column);
    sidebar.tabs.set_gap(8);
    sidebar.actions.set_flex_direction(FlexDirection::Row);
    sidebar.body.set_background_color(Color{ 0, 0, 0, 0 });
    sidebar.body.set_border_radius(0);
    sidebar.body.set_padding(40);
    sidebar.body.set_decorator(frame("window", 4.0f));
    sidebar.body.set_min_width(0);
    sidebar.body.set_min_height(0);
    sidebar.body.set_flex(1, 1, 0);
    sidebar.overlay.set_font_family(fonts.control);
    sidebar.navigation_top_inset = 4;
}

void configure_assignment_indicator(ui::FrontendTheme& result) {
    result.assignment_indicator = ui::SpriteAnimation{ { "image(retro-press-button-0)", "image(retro-press-button-1)" },
                                                       8.0f / 30.0f,
                                                       { 16, 16, 96 } };
    result.keyboard_icon = "retro/keyboard.svg";
    result.controller_icon = "retro/controller.svg";
}

void configure_mod_list(ui::FrontendTheme& result, const Fonts& fonts) {
    result.mods.entry.emplace();
    auto& entry = *result.mods.entry;
    entry.normal.set_border_left_width(0);
    entry.normal.set_padding(8);
    entry.normal.set_font_family(fonts.control);
    entry.normal.set_background_color(transparent);
    entry.interaction = animation(fonts.control);
    text(entry.caption.style, fonts.control, 44, 52, 400);
    entry.caption.style.inherit_font_family();
    entry.caption.style.set_white_space(WhiteSpace::Normal);
    entry.caption.snap_font_size = true;
    entry.caption.blend_base_family = fonts.control;
    entry.caption.blend_highlight_family = fonts.active_control;
    entry.selected.set_background_color(Color{34,34,14,255});
    entry.selected.set_color(yellow);
    entry.selected.set_font_family(fonts.active_control);
    entry.selected.set_border_color(yellow);
    entry.focus.set_border_color(yellow);
    result.mods.entry_thumbnail.set_display(Display::None);
    result.mods.entry_body.set_margin_left(0);
    result.mods.entry_body.set_min_width(0);
    result.mods.entry_body.set_max_height(1000);
    result.mods.entry_body.set_overflow_y(Overflow::Visible);
    result.mods.entry_body.set_flex(1, 1, 0);
    auto& preview = result.mods.entry_description;
    text(preview.style, fonts.detail, 14, 22, 400);
    preview.style.set_display(Display::None);
    preview.style.set_max_height(66);
    preview.style.set_overflow(Overflow::Hidden);
    preview.snap_font_size = true;
}

void configure_prompt(ui::FrontendTheme& result, const Fonts& fonts) {
    result.prompt.presentation.emplace();
    auto& prompt = *result.prompt.presentation;
    prompt.overlay.set_background_color(Color{0,0,0,255});
    prompt.panel.set_background_color(transparent);
    prompt.panel.set_border_width(0);
    prompt.panel.set_border_radius(0);
    prompt.panel.set_flex(0, 1);
    prompt.panel.set_margin(0);
    prompt.panel.set_margin_left_auto();
    prompt.panel.set_margin_right_auto();
    prompt.panel.set_max_width(1100);
    prompt.panel.set_width(90, Unit::Percent);
    prompt.panel.set_padding(40);
    prompt.panel.set_decorator(frame("window", 2));
    prompt.controls.set_flex_direction(FlexDirection::Row);
    prompt.controls.set_border_top_width(0);
    prompt.controls.set_padding(12);
    prompt.controls.set_gap(24);
    prompt.controls.set_border_radius(0);
    prompt.controls.set_background_color(transparent);
    caption(prompt.header, fonts.secondary_control, 72, 80, 500);
    prompt.header.style.set_margin(0);
    prompt.header.style.set_text_align(TextAlign::Center);
    caption(prompt.message, fonts.detail, 28, 38);
    prompt.message.style.set_text_align(TextAlign::Center);
    prompt.message.style.set_margin(0);
    prompt.message.style.set_margin_top(24);
    prompt.message.style.set_margin_bottom(24);
    prompt.button = framed(fonts.control, fonts.active_control, 3);
    prompt.button.normal.set_width(45, Unit::Percent);
    height(prompt.button.normal, 104);
    text(prompt.button.caption.style, fonts.control, 64, 72);
    prompt.button.caption.style.inherit_font_family();
    prompt.button.caption.ink_center_bias = -1;
}

void configure_assignment_actions(ui::FrontendTheme& result, const Fonts& fonts) {
    result.assignment_action = framed(fonts.control, fonts.active_control, 2);
    result.assignment_action->normal.set_width(300);
    height(result.assignment_action->normal, 88);
    text(result.assignment_action->caption.style, fonts.control, 48, 56);
    result.assignment_action->caption.style.inherit_font_family();
    result.assignment_action->caption.snap_font_size = true;
}
}
