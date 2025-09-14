#ifndef UE4SS_SDK_DLCStoreSeasonMenuFSMBP_HPP
#define UE4SS_SDK_DLCStoreSeasonMenuFSMBP_HPP

class UDLCStoreSeasonMenuFSMBP_C : public UIgnitionFsm
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C8 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_DLCStoreSeasonMenuFSMBP(int32 EntryPoint);
}; // Size: 0x1D0

#endif
