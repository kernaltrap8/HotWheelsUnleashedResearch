#ifndef UE4SS_SDK_CareerExitPointFSMStateBP_HPP
#define UE4SS_SDK_CareerExitPointFSMStateBP_HPP

class UCareerExitPointFSMStateBP_C : public UIgnitionFsmState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0048 (size: 0x8)

    void BeforeOnEnter();
    void ExecuteUbergraph_CareerExitPointFSMStateBP(int32 EntryPoint);
}; // Size: 0x50

#endif
