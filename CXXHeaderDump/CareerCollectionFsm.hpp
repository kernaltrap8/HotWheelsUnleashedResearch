#ifndef UE4SS_SDK_CareerCollectionFsm_HPP
#define UE4SS_SDK_CareerCollectionFsm_HPP

class UCareerCollectionFsm_C : public UIgnitionFsm
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C8 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_CareerCollectionFsm(int32 EntryPoint);
}; // Size: 0x1D0

#endif
