#ifndef UE4SS_SDK_WB_ButtonPlusWidget_HPP
#define UE4SS_SDK_WB_ButtonPlusWidget_HPP

class UWB_ButtonPlusWidget_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UWidgetAnimation* PressAnimation;                                           // 0x07D8 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x07E0 (size: 0x8)

    void PlayPressAnimation();
    void OnInitialized();
    void OnButtonClick(class UIgnitionButton* Button);
    void ExecuteUbergraph_WB_ButtonPlusWidget(int32 EntryPoint);
}; // Size: 0x7E8

#endif
