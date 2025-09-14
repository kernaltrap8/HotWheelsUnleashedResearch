#ifndef UE4SS_SDK_BasementCustomizationFsmBP_HPP
#define UE4SS_SDK_BasementCustomizationFsmBP_HPP

class UBasementCustomizationFsmBP_C : public UIgnitionFsm
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x01C8 (size: 0x8)

    void DefineStateFlow();
    void ExecuteUbergraph_BasementCustomizationFsmBP(int32 EntryPoint);
}; // Size: 0x1D0

#endif
