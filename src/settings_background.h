#pragma once
#include <string>

namespace recompui { class Element; struct Color; }

namespace snowboardkids::theme {
void configure_settings_background(const std::string& source, recompui::Color color);
void build_settings_background(recompui::Element& overlay);
}
