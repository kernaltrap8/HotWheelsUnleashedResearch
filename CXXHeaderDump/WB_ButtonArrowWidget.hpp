#ifndef UE4SS_SDK_WB_ButtonArrowWidget_HPP
#define UE4SS_SDK_WB_ButtonArrowWidget_HPP

class UWB_ButtonArrowWidget_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UWidgetAnimation* PressAnimation;                                           // 0x07D8 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x07E0 (size: 0x8)
    FName HorizontalSwitchSound;                                                      // 0x07E8 (size: 0x8)
    FName Context;                                                                    // 0x07F0 (size: 0x8)

    void PlayArrowAnimation();
    void OnInitialized();
    void RefreshUI();
    void OnButtonClick(class UIgnitionButton* Button);
    void ExecuteUbergraph_WB_ButtonArrowWidget(int32 EntryPoint);
}; // Size: 0x7F8

#endif
