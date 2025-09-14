#ifndef UE4SS_SDK_WB_VoiceButtonNavSpectatorWidget_HPP
#define UE4SS_SDK_WB_VoiceButtonNavSpectatorWidget_HPP

class UWB_VoiceButtonNavSpectatorWidget_C : public UVoiceChatNavbarButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07E0 (size: 0x8)
    class UWidgetAnimation* UnfocusedAnimation;                                       // 0x07E8 (size: 0x8)
    class UWidgetAnimation* FocusedAnimation;                                         // 0x07F0 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon;                                         // 0x07F8 (size: 0x8)
    class UImage* ButtonLabel;                                                        // 0x0800 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0808 (size: 0x8)
    FSlateColor HoverColor;                                                           // 0x0810 (size: 0x28)
    FSlateColor UnhoverColor;                                                         // 0x0838 (size: 0x28)

    void OnInitialized();
    void RefreshLockingStateUI(EButtonGraphicLockingState InLockingState);
    void RefreshHoldStateUI(bool bInIsHoldButton);
    void ExecuteUbergraph_WB_VoiceButtonNavSpectatorWidget(int32 EntryPoint);
}; // Size: 0x860

#endif
