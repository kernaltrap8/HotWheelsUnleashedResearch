#ifndef UE4SS_SDK_BlindBoxCutscene01_HPP
#define UE4SS_SDK_BlindBoxCutscene01_HPP

class UBlindBoxCutscene01_C : public UIgnitionCutscene
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0138 (size: 0x8)

    void BlueprintBuildCutscene();
    void ExecuteUbergraph_BlindBoxCutscene01(int32 EntryPoint);
}; // Size: 0x140

#endif
