#include "e2d/assets/AssetRegistry.hpp"

namespace e2d {

std::string AssetRegistry::get_path(const std::string& key) const {
    const auto it = m_paths.find(key);
    if (it == m_paths.end()) {
        return {};
    }
    return it->second;
}

}  // namespace e2d
