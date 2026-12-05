#pragma once
#include <string>
#include <array>

namespace recompui { struct Color; }

namespace snowboardkids::theme {

void apply();
// Called on the UI thread once the selected ROM's native assets are registered.
void activate_rom_assets(const std::string& background_source, recompui::Color background_color,
                         const std::array<recompui::Color, 4>& player_colors, const std::string& font_prefix);

} // namespace snowboardkids::theme
