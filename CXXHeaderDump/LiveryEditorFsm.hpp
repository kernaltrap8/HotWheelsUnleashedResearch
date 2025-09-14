#ifndef UE4SS_SDK_LiveryEditorFsm_HPP
#define UE4SS_SDK_LiveryEditorFsm_HPP

class ULiveryEditorFsm_C : public UMenuFSM_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01D0 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_LiveryEditorFsm(int32 EntryPoint);
}; // Size: 0x1D8

#endif
