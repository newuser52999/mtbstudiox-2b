#pragma once
#include "stage_preset.hpp"
#include <cstddef>
#include <string>
#include <vector>

namespace mtb { namespace studio {

enum class CatalogInsert {
    Added, InvalidPreset, DuplicateId
};

class StagePresetCatalog {
    std::vector<StagePreset> presets_;
public:
    CatalogInsert add(const StagePreset& preset) {
        if (validate_stage_preset(preset) != PresetValidation::Valid)
            return CatalogInsert::InvalidPreset;
        for (const auto& existing : presets_)
            if (existing.id == preset.id) return CatalogInsert::DuplicateId;
        presets_.push_back(preset);
        return CatalogInsert::Added;
    }

    const StagePreset* find(const std::string& id) const noexcept {
        for (const auto& preset : presets_)
            if (preset.id == id) return &preset;
        return nullptr;
    }

    std::size_t size() const noexcept { return presets_.size(); }
    bool empty() const noexcept { return presets_.empty(); }
};

}} // namespace mtb::studio
