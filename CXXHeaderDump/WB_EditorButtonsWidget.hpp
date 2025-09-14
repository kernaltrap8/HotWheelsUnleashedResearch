#ifndef UE4SS_SDK_WB_EditorButtonsWidget_HPP
#define UE4SS_SDK_WB_EditorButtonsWidget_HPP

class UWB_EditorButtonsWidget_C : public UProjectionTypeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWidgetAnimation* AnimationEnter;                                           // 0x02B0 (size: 0x8)

    void Construct();
    void ShowWidget(const FName& Context, ESlateVisibility VisibilityType);
    void ExecuteUbergraph_WB_EditorButtonsWidget(int32 EntryPoint);
}; // Size: 0x2B8

#endif
