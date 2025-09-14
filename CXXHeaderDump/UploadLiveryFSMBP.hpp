#ifndef UE4SS_SDK_UploadLiveryFSMBP_HPP
#define UE4SS_SDK_UploadLiveryFSMBP_HPP

class UUploadLiveryFSMBP_C : public UIgnitionFsm
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C8 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_UploadLiveryFSMBP(int32 EntryPoint);
}; // Size: 0x1D0

#endif
