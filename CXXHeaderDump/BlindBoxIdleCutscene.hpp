#ifndef UE4SS_SDK_BlindBoxIdleCutscene_HPP
#define UE4SS_SDK_BlindBoxIdleCutscene_HPP

class UBlindBoxIdleCutscene_C : public UIgnitionCutscene
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0138 (size: 0x8)

    void BlueprintBuildCutscene();
    void ExecuteUbergraph_BlindBoxIdleCutscene(int32 EntryPoint);
}; // Size: 0x140

#endif
