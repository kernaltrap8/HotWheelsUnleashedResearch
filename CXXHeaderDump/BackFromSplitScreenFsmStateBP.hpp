#ifndef UE4SS_SDK_BackFromSplitScreenFsmStateBP_HPP
#define UE4SS_SDK_BackFromSplitScreenFsmStateBP_HPP

class UBackFromSplitScreenFsmStateBP_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)
    FName ServerLabel;                                                                // 0x0050 (size: 0x8)
    FName ClientLabel;                                                                // 0x0058 (size: 0x8)

    void OnEnter();
    void ExecuteUbergraph_BackFromSplitScreenFsmStateBP(int32 EntryPoint);
}; // Size: 0x60

#endif
