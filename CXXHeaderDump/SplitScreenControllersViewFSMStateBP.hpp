#ifndef UE4SS_SDK_SplitScreenControllersViewFSMStateBP_HPP
#define UE4SS_SDK_SplitScreenControllersViewFSMStateBP_HPP

class USplitScreenControllersViewFSMStateBP_C : public UServerSynchronizationFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0088 (size: 0x8)

    void OnEnter();
    void OnPlayerSync();
    void ExecuteUbergraph_SplitScreenControllersViewFSMStateBP(int32 EntryPoint);
}; // Size: 0x90

#endif
