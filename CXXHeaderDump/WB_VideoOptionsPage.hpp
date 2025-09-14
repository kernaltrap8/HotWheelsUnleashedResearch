#ifndef UE4SS_SDK_WB_VideoOptionsPage_HPP
#define UE4SS_SDK_WB_VideoOptionsPage_HPP

class UWB_VideoOptionsPage_C : public UBaseOptionsPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWB_OptionsDescriptionWidget_C* WB_OptionsDescriptionWidget;                // 0x0338 (size: 0x8)
    TMap<class FName, class UTexture*> MotionBlurImageMap;                            // 0x0340 (size: 0x50)

    void SequenceEvent__ENTRYPOINTWB_VideoOptionsPage_0(class UOptionsListWidget* Target Widget);
    void GetMotionBlurImage(class UOptionConfiguration* OptionConfiguration, class UTexture*& ResultImage);
    void SetElements(class UOptionsListWidget*& InOptionsListWidget, class UWidget*& InNavbarSpacer);
    void Play nested animation(class UOptionsListWidget* Target Widget);
    void OnOptionFocusLost(FUIOptionConfiguration OptionConfiguration);
    void OnOptionFocusReceived(FUIOptionConfiguration OptionConfiguration);
    void OnOptionValueChanged(FUIOptionConfiguration OptionConfiguration);
    void ExecuteUbergraph_WB_VideoOptionsPage(int32 EntryPoint);
}; // Size: 0x390

#endif
