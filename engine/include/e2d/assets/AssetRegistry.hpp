#pragma once

#include <string>
#include <unordered_map>

namespace e2d {

class AssetRegistry {
public:
    void set_path(const std::string& key, const std::string& path) { m_paths[key] = path; }
    std::string get_path(const std::string& key) const;

private:
    std::unordered_map<std::string, std::string> m_paths;
};

}  // namespace e2d
