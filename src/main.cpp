#include "game_entry.h"
#include "legacy_extended_view.h"

namespace {
void configure_game(gbarecomp::RunOptions& opts, bool mobile) {
    (void)mobile;
    opts.builtin_game_name = "Dragon Ball Z: The Legacy of Goku";
    opts.builtin_rom_sha1 = "a3c8c76742f11fc6a3f6e3fcca20992458cac0b5";
    opts.builtin_rom_crc32 = 0xD47CCFF4u;
    opts.mod_game_id = "dragon-ball-z-legacy-of-goku-us";
    opts.mod_owns_adaptive_view = true;
    opts.max_view_width = 480;
    opts.max_resize_view_width = 480;
    opts.resize_driven_view = true;
    opts.extended_view_init = &legacy::install_extended_view;
    opts.presentation_request = [](gbarecomp::RunOptions::PresentationRequest* request) {
        request->native_view = !legacy::has_authored_view();
        request->black_bars = request->native_view;
    };
    opts.launcher_expose_widescreen = false;
    opts.launcher_expose_adaptive_view = false;
    opts.launcher_region = "USA";
    opts.launcher_game_config = "game.toml";
}
}  // namespace

namespace gbarecomp {
GameEntry game_entry() {
    return {configure_game, nullptr};
}
}  // namespace gbarecomp
