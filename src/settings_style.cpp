#include "settings_style_internal.h"

namespace snowboardkids::theme {
void configure_settings_style(recompui::theme::FrontendTheme& result, const std::string& background,
                              recompui::Color background_color, const std::array<recompui::Color, 4>& player_colors,
                              const std::string& prefix) {
    using namespace settings;
    result.settings_layout = ui::SettingsLayout::Sidebar;
    result.mods.authors_placement = ui::ModAuthorsPlacement::Header;
    Fonts fonts;
    fonts.control = prefix + "Snowboard Settings Narrow";
    fonts.active_control = prefix + "Snowboard Settings Narrow Selected";
    fonts.secondary_control = prefix + "Snowboard Settings Narrow Blue";
    fonts.disabled_control = prefix + "Snowboard Settings Narrow Disabled";
    fonts.detail = prefix + "Snowboard Settings Compact";
    fonts.active_detail = prefix + "Snowboard Settings Compact Selected";
    for (size_t i = 0; i < 4; ++i)
        fonts.player_titles[i] = prefix + "Snowboard Settings Player " + std::to_string(i + 1);

    configure_option_pages(result, fonts);
    configure_controls_page(result, fonts);
    configure_player_cards(result, fonts, player_colors);
    configure_assignment_page(result, fonts);
    configure_mod_details(result, fonts);
    configure_modal(result, fonts, background, background_color);
    configure_buttons(result, fonts);
    configure_tabs(result, fonts);
    configure_choices(result, fonts);
    configure_selects(result, fonts);
    configure_icon_and_input_controls(result, fonts);
    configure_toggles(result);
    configure_assignment_indicator(result);
    configure_mod_list(result, fonts);
    configure_prompt(result, fonts);
    configure_assignment_actions(result, fonts);
    configure_sliders(result, fonts);
}
}
