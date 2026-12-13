#pragma once
#include <cctype>
#include <string>
#include <vector>

namespace mtb { namespace studio {

struct StagePreset {
    std::string id;
    std::string display_name;
    std::string biome;
    std::vector<std::string> tags;
};

enum class PresetValidation {
    Valid, MissingId, InvalidId, MissingDisplayName, MissingBiome, DuplicateTag
};

inline PresetValidation validate_stage_preset(const StagePreset& preset) {
    if (preset.id.empty()) return PresetValidation::MissingId;
    for (const unsigned char ch : preset.id) {
        if (!(std::islower(ch) || std::isdigit(ch) || ch == '-' || ch == '_'))
            return PresetValidation::InvalidId;
    }
    if (preset.display_name.empty()) return PresetValidation::MissingDisplayName;
    if (preset.biome.empty()) return PresetValidation::MissingBiome;
    for (std::size_t i=0;i<preset.tags.size();++i)
        for (std::size_t j=i+1;j<preset.tags.size();++j)
            if (preset.tags[i] == preset.tags[j]) return PresetValidation::DuplicateTag;
    return PresetValidation::Valid;
}

}} // namespace mtb::studio
