#ifndef UE4SS_SDK_WB_ColorSelectionPage_HPP
#define UE4SS_SDK_WB_ColorSelectionPage_HPP

class UWB_ColorSelectionPage_C : public USwatchColorSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03C0 (size: 0x8)
    class UWidgetAnimation* NormalColorMode;                                          // 0x03C8 (size: 0x8)
    class UWidgetAnimation* SaveColorMode;                                            // 0x03D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x03D8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_ColorSelectionPage(int32 EntryPoint);
}; // Size: 0x3E0

#endif
