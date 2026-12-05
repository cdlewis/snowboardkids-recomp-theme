#pragma once
#include "elements/ui_frontend_theme.h"

namespace snowboardkids::theme {
void configure_settings_style(recompui::theme::FrontendTheme& theme, const std::string& background,
                              recompui::Color background_color, const std::array<recompui::Color, 4>& player_colors,
                              const std::string& font_prefix);
}
