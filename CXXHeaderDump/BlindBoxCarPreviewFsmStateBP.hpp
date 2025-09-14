#ifndef UE4SS_SDK_BlindBoxCarPreviewFsmStateBP_HPP
#define UE4SS_SDK_BlindBoxCarPreviewFsmStateBP_HPP

class UBlindBoxCarPreviewFsmStateBP_C : public UBlindBoxCarPreviewFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0108 (size: 0x8)

    void OnExit();
    void ExecuteUbergraph_BlindBoxCarPreviewFsmStateBP(int32 EntryPoint);
}; // Size: 0x110

#endif
