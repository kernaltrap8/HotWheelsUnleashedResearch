#ifndef UE4SS_SDK_WB_DecalColorPickerPage_HPP
#define UE4SS_SDK_WB_DecalColorPickerPage_HPP

class UWB_DecalColorPickerPage_C : public USliderColorSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03C8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x03D0 (size: 0x8)

    class UWidget* DoCustomNavigation_1(EUINavigation Navigation);
    class UWidget* DoCustomNavigation_0(EUINavigation Navigation);
    void Construct();
    void ExecuteUbergraph_WB_DecalColorPickerPage(int32 EntryPoint);
}; // Size: 0x3D8

#endif
