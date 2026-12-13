#include "mtb/studio/stage_preset.hpp"
#include <cassert>
using namespace mtb::studio;
int main() {
    StagePreset p{"temperate-forest","Temperate Forest","forest",{"trees","rain","wildlife"}};
    assert(validate_stage_preset(p)==PresetValidation::Valid);
    p.id.clear(); assert(validate_stage_preset(p)==PresetValidation::MissingId);
    p.id="Temperate Forest"; assert(validate_stage_preset(p)==PresetValidation::InvalidId);
    p.id="temperate-forest";p.display_name.clear();assert(validate_stage_preset(p)==PresetValidation::MissingDisplayName);
    p.display_name="Temperate Forest";p.biome.clear();assert(validate_stage_preset(p)==PresetValidation::MissingBiome);
    p.biome="forest";p.tags={"trees","trees"};assert(validate_stage_preset(p)==PresetValidation::DuplicateTag);
    p.tags={"trees","rain"};assert(validate_stage_preset(p)==PresetValidation::Valid);
    return 0;
}
