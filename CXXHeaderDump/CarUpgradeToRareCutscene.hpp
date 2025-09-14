#ifndef UE4SS_SDK_CarUpgradeToRareCutscene_HPP
#define UE4SS_SDK_CarUpgradeToRareCutscene_HPP

class UCarUpgradeToRareCutscene_C : public UIgnitionCutscene
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0138 (size: 0x8)

    void BlueprintBuildCutscene();
    void ExecuteUbergraph_CarUpgradeToRareCutscene(int32 EntryPoint);
}; // Size: 0x140

#endif
