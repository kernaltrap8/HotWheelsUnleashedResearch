#ifndef UE4SS_SDK_DLCPageContainerFSMStateBP_HPP
#define UE4SS_SDK_DLCPageContainerFSMStateBP_HPP

class UDLCPageContainerFSMStateBP_C : public UIgnitionFsmContainerState
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0110 (size: 0x8)
    FName NewEntryPoint;                                                              // 0x0118 (size: 0x8)

    void OnEnter();
    void ExecuteUbergraph_DLCPageContainerFSMStateBP(int32 EntryPoint);
}; // Size: 0x120

#endif
