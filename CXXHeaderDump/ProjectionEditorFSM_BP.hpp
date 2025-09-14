#ifndef UE4SS_SDK_ProjectionEditorFSM_BP_HPP
#define UE4SS_SDK_ProjectionEditorFSM_BP_HPP

class UProjectionEditorFSM_BP_C : public UIgnitionFsm
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C8 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_ProjectionEditorFSM_BP(int32 EntryPoint);
}; // Size: 0x1D0

#endif
