#ifndef UE4SS_SDK_WB_ImageSwitchWidget_HPP
#define UE4SS_SDK_WB_ImageSwitchWidget_HPP

class UWB_ImageSwitchWidget_C : public UOptionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0408 (size: 0x8)
    class UIgnitionTextBlock* ValueText;                                              // 0x0410 (size: 0x8)

    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_ImageSwitchWidget(int32 EntryPoint);
}; // Size: 0x418

#endif
