#ifndef UE4SS_SDK_PlayerMenuFSM_HPP
#define UE4SS_SDK_PlayerMenuFSM_HPP

class UPlayerMenuFSM_C : public UIgnitionClientFsm
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0220 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_PlayerMenuFSM(int32 EntryPoint);
}; // Size: 0x228

#endif
