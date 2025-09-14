#ifndef UE4SS_SDK_WB_OptionsPageWithDescription_HPP
#define UE4SS_SDK_WB_OptionsPageWithDescription_HPP

class UWB_OptionsPageWithDescription_C : public UBaseOptionsPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWB_OptionsDescriptionWidget_C* WB_OptionsDescriptionWidget;                // 0x0338 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_OptionsPageWithDescription_0(class UOptionsListWidget* Target Widget);
    void SetElements(class UOptionsListWidget*& InOptionsListWidget, class UWidget*& InNavbarSpacer);
    void Play nested animation(class UOptionsListWidget* Target Widget);
    void OnInitialized();
    void OnOptionFocusReceived(FUIOptionConfiguration OptionConfiguration);
    void OnOptionFocusLost(FUIOptionConfiguration OptionConfiguration);
    void ExecuteUbergraph_WB_OptionsPageWithDescription(int32 EntryPoint);
}; // Size: 0x340

#endif
