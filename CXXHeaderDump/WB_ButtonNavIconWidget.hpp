#ifndef UE4SS_SDK_WB_ButtonNavIconWidget_HPP
#define UE4SS_SDK_WB_ButtonNavIconWidget_HPP

class UWB_ButtonNavIconWidget_C : public UGameNavigationButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07E0 (size: 0x8)
    class UWidgetAnimation* UnfocusedAnimation;                                       // 0x07E8 (size: 0x8)
    class UWidgetAnimation* FocusedAnimation;                                         // 0x07F0 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon;                                         // 0x07F8 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0800 (size: 0x8)
    class UIgnitionTextBlock* ModifierSeparator;                                      // 0x0808 (size: 0x8)

    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshUI();
    void ExecuteUbergraph_WB_ButtonNavIconWidget(int32 EntryPoint);
}; // Size: 0x810

#endif
