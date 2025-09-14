#ifndef UE4SS_SDK_CarUpgradeToLegendaryCutscene_HPP
#define UE4SS_SDK_CarUpgradeToLegendaryCutscene_HPP

class UCarUpgradeToLegendaryCutscene_C : public UIgnitionCutscene
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0138 (size: 0x8)

    void BlueprintBuildCutscene();
    void ExecuteUbergraph_CarUpgradeToLegendaryCutscene(int32 EntryPoint);
}; // Size: 0x140

#endif
