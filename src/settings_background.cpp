#include "settings_background.h"
#include "elements/ui_element.h"
#include <algorithm>
#include <chrono>
#include <cmath>

namespace snowboardkids::theme {
namespace {
using namespace recompui;
std::string background_source;
Color background_color;

class SettingsBackground : public Element {
    std::vector<Element*> tiles;
    std::string source;
    int columns = 0, rows = 0;
protected:
    std::string_view get_type_name() override { return "SettingsBackground"; }
    void process_event(const Event& event) override {
        if (event.type != EventType::Update) return;
        const float width = get_client_width(), height = get_client_height();
        if (width <= 0 || height <= 0) { queue_update(); return; }
        // Scale the game's 240px menu viewport to whole framebuffer pixels.
        const int scale = std::max(1, int(std::lround(height / 240)));
        const int cell = 96 * scale, period = 2 * cell;
        const int next_columns = int(std::ceil(width / period)) + 3;
        const int next_rows = int(std::ceil(height / cell)) + 3;
        if (source != background_source) set_background_color(background_color);
        if (columns != next_columns || rows != next_rows) {
            // This element owns only the logos; rebuilding cannot remove menu content.
            clear_children(); tiles.clear();
            for (int i = 0; i < next_columns * next_rows; ++i) {
                auto* image = get_current_context().create_element<Element>(this);
                image->set_decorator("image(retro-background-logo fill)");
                image->set_position(Position::Absolute);
                image->set_pointer_events(PointerEvents::None);
                tiles.push_back(image);
            }
            columns = next_columns; rows = next_rows;
            source = background_source;
        } else if (source != background_source) {
            for (auto* image : tiles) image->set_decorator("image(retro-background-logo fill)");
            source = background_source;
        }
        static const auto origin = std::chrono::steady_clock::now();
        const double seconds = std::chrono::duration<double>(std::chrono::steady_clock::now() - origin).count();
        // Preserve the original speed while advancing in framebuffer pixels.
        const int x = int(std::fmod(seconds * 30 * scale, period));
        const int y = int(std::fmod(seconds * -30 * scale, period));
        for (int row = 0; row < rows; ++row) for (int col = 0; col < columns; ++col) {
            auto* image = tiles[row * columns + col];
            image->set_width(cell, Unit::Px); image->set_height(64 * scale, Unit::Px);
            image->set_left((col - 2) * period + x + (row % 2) * cell, Unit::Px);
            image->set_top(row * cell + y, Unit::Px);
        }
        queue_update();
    }
public:
    SettingsBackground(ResourceId id, Element* parent) : Element(id, parent, Events(EventType::Update)) {
        set_position(Position::Absolute);
        set_inset(0);
        set_pointer_events(PointerEvents::None);
        set_overflow(Overflow::Hidden);
        set_background_color(background_color);
        queue_update();
    }
};
}

void configure_settings_background(const std::string& source, recompui::Color color) {
    background_source = source;
    background_color = color;
}

void build_settings_background(recompui::Element& overlay) {
    // The theme owns the asset, tile arrangement and animation. Existing modal
    // backgrounds read the current assets when a different ROM is selected.
    overlay.set_decorator("none");
    overlay.set_overflow(recompui::Overflow::Hidden);
    recompui::get_current_context().create_element<SettingsBackground>(&overlay);
}
}
