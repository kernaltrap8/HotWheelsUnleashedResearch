#ifndef UE4SS_SDK_WB_ButtonNavLeftWidget_HPP
#define UE4SS_SDK_WB_ButtonNavLeftWidget_HPP

class UWB_ButtonNavLeftWidget_C : public UGameNavigationButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07E0 (size: 0x8)
    class UWidgetAnimation* UnfocusedAnimation;                                       // 0x07E8 (size: 0x8)
    class UWidgetAnimation* FocusedAnimation;                                         // 0x07F0 (size: 0x8)
    class UNavigationDynamicIcon* AdditionalButtonIcon_1;                             // 0x07F8 (size: 0x8)
    class UNavigationDynamicIcon* AdditionalButtonIcon_2;                             // 0x0800 (size: 0x8)
    class UNavigationDynamicIcon* AdditionalButtonIcon_3;                             // 0x0808 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon;                                         // 0x0810 (size: 0x8)
    class UIgnitionTextBlock* ButtonLabel;                                            // 0x0818 (size: 0x8)
    class UCanvasPanel* CanvasPanelHoldProgress;                                      // 0x0820 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0828 (size: 0x8)
    FSlateColor HoverColor;                                                           // 0x0830 (size: 0x28)
    FSlateColor UnhoverColor;                                                         // 0x0858 (size: 0x28)

    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void ExecuteUbergraph_WB_ButtonNavLeftWidget(int32 EntryPoint);
}; // Size: 0x880

#endif
