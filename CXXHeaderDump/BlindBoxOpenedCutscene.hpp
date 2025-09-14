#ifndef UE4SS_SDK_BlindBoxOpenedCutscene_HPP
#define UE4SS_SDK_BlindBoxOpenedCutscene_HPP

class UBlindBoxOpenedCutscene_C : public UIgnitionCutscene
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0138 (size: 0x8)

    void BlueprintBuildCutscene();
    void ExecuteUbergraph_BlindBoxOpenedCutscene(int32 EntryPoint);
}; // Size: 0x140

#endif
