#ifndef UE4SS_SDK_CarDismantleCutscene_HPP
#define UE4SS_SDK_CarDismantleCutscene_HPP

class UCarDismantleCutscene_C : public UIgnitionCutscene
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0138 (size: 0x8)

    void BlueprintBuildCutscene();
    void ExecuteUbergraph_CarDismantleCutscene(int32 EntryPoint);
}; // Size: 0x140

#endif
