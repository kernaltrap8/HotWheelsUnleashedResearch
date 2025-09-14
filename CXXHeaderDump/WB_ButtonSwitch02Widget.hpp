#ifndef UE4SS_SDK_WB_ButtonSwitch02Widget_HPP
#define UE4SS_SDK_WB_ButtonSwitch02Widget_HPP

class UWB_ButtonSwitch02Widget_C : public UOptionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0408 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x0410 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0418 (size: 0x8)
    class UIgnitionTextBlock* ValueText;                                              // 0x0420 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0428 (size: 0x8)
    FUIOptionConfiguration OptionConfig_0;                                            // 0x0430 (size: 0x70)

    void InitConfiguration(const FUIOptionConfiguration& InOptionConfiguration);
    void OnDecrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void OnIncrementButtonClicked(class UIgnitionButtonUserWidget* InButton);
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void ExecuteUbergraph_WB_ButtonSwitch02Widget(int32 EntryPoint);
}; // Size: 0x4A0

#endif
