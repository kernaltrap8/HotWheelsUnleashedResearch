#ifndef UE4SS_SDK_WB_ImageOptionsPage_HPP
#define UE4SS_SDK_WB_ImageOptionsPage_HPP

class UWB_ImageOptionsPage_C : public UBaseOptionsPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWB_OptionsDescriptionWidget_C* WB_OptionsDescriptionWidget;                // 0x0338 (size: 0x8)
    TMap<class FName, class UTexture*> ImageMap;                                      // 0x0340 (size: 0x50)

    void SequenceEvent__ENTRYPOINTWB_ImageOptionsPage_0(class UOptionsListWidget* Target Widget);
    void SetElements(class UOptionsListWidget*& InOptionsListWidget, class UWidget*& InNavbarSpacer);
    void Play nested animation(class UOptionsListWidget* Target Widget);
    void OnOptionFocusLost(FUIOptionConfiguration OptionConfiguration);
    void OnOptionFocusReceived(FUIOptionConfiguration OptionConfiguration);
    void ExecuteUbergraph_WB_ImageOptionsPage(int32 EntryPoint);
}; // Size: 0x390

#endif
