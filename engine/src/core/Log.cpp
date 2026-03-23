#include "e2d/core/Log.hpp"

#include <spdlog/sinks/stdout_color_sinks.h>
#include <spdlog/spdlog.h>

namespace e2d {

void initialize_logging() {
    static bool initialized = false;
    if (initialized) {
        return;
    }

    auto logger = spdlog::stdout_color_mt("e2d");
    logger->set_level(spdlog::level::debug);
    spdlog::set_default_logger(logger);
    spdlog::set_pattern("[%Y-%m-%d %H:%M:%S.%e] [%^%l%$] %v");

    initialized = true;
}

}  // namespace e2d
