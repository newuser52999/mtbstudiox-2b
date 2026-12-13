# MTBStudioX Studio Systems Workstream

This repository is an isolated development stream for higher-level studio authoring systems. It is not the master application.

## Scope
- Stage Generator preset catalog and validation contracts.
- Character Generator asset descriptors and import contracts.
- Shared AssetDatabase metadata and indexing contracts.
- Clone Mode project-copy manifests and safety checks.
- Studio project interchange and editor-to-runtime handoff contracts.

## Master integration target
https://github.com/newuser52999/MTBStudioX-Pro

## Boundaries
- Do not modify MTBStudioX-Pro or other development repositories.
- Do not duplicate or replace existing master modules. Inspect the master API before proposing integration.
- Keep contracts header-only where practical and independent of graphics/physics providers.
- Use stable identifiers; display names are not identifiers.
- Treat external assets as untrusted input; validate paths and metadata.
- Add isolated tests and CMake/CI for every module.
- Record exact commit IDs, test commands, results and integration notes.
- Only the master integration stream integrates changes into MTBStudioX-Pro.

## Initial task order
1. Stage Generator preset descriptor and validation.
2. Character Generator descriptor/import validation.
3. AssetDatabase metadata and stable identity contract.
4. Clone Mode copy manifest and path containment checks.
5. Editor-to-runtime package manifest.

