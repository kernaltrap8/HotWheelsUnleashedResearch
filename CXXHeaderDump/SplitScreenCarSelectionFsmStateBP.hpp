#ifndef UE4SS_SDK_SplitScreenCarSelectionFsmStateBP_HPP
#define UE4SS_SDK_SplitScreenCarSelectionFsmStateBP_HPP

class USplitScreenCarSelectionFsmStateBP_C : public UServerSynchronizationFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0088 (size: 0x8)

    void OnEnter();
    void OnPlayerSync();
    void ExecuteUbergraph_SplitScreenCarSelectionFsmStateBP(int32 EntryPoint);
}; // Size: 0x90

#endif
