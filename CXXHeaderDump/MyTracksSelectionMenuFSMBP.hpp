#ifndef UE4SS_SDK_MyTracksSelectionMenuFSMBP_HPP
#define UE4SS_SDK_MyTracksSelectionMenuFSMBP_HPP

class UMyTracksSelectionMenuFSMBP_C : public UIgnitionFsm
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C8 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_MyTracksSelectionMenuFSMBP(int32 EntryPoint);
}; // Size: 0x1D0

#endif
