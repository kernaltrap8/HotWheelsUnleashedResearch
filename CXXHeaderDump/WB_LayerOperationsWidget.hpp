#ifndef UE4SS_SDK_WB_LayerOperationsWidget_HPP
#define UE4SS_SDK_WB_LayerOperationsWidget_HPP

class UWB_LayerOperationsWidget_C : public UProjectionTypeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWidgetAnimation* AnimationEnter;                                           // 0x02B0 (size: 0x8)

    void Construct();
    void ShowWidget(const FName& Context, ESlateVisibility VisibilityType);
    void ExecuteUbergraph_WB_LayerOperationsWidget(int32 EntryPoint);
}; // Size: 0x2B8

#endif
