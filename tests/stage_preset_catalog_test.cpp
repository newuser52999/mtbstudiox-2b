#include "mtb/studio/stage_preset_catalog.hpp"
#include <cassert>
using namespace mtb::studio;
int main() {
    StagePresetCatalog catalog;
    assert(catalog.empty());
    StagePreset forest{"temperate-forest","Temperate Forest","forest",{"trees","rain"}};
    StagePreset desert{"arid-desert","Arid Desert","desert",{"sand","dunes"}};
    assert(catalog.add(forest)==CatalogInsert::Added);
    assert(catalog.add(desert)==CatalogInsert::Added);
    assert(catalog.size()==2);
    const auto* found=catalog.find("temperate-forest");
    assert(found && found->display_name=="Temperate Forest");
    assert(catalog.find("missing")==nullptr);
    auto duplicate=forest;
    duplicate.display_name="Forest (alternate)";
    assert(catalog.add(duplicate)==CatalogInsert::DuplicateId);
    assert(catalog.size()==2);
    StagePreset invalid{"bad id","Invalid","forest",{}};
    assert(catalog.add(invalid)==CatalogInsert::InvalidPreset);
    assert(catalog.size()==2);
    return 0;
}
