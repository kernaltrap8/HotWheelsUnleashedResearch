#ifndef UE4SS_SDK_WB_OnlineFriendsItemWidget_HPP
#define UE4SS_SDK_WB_OnlineFriendsItemWidget_HPP

class UWB_OnlineFriendsItemWidget_C : public UGameFriendButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x06F0 (size: 0x8)
    class UWidgetAnimation* DefaultUnfocusAnimation;                                  // 0x06F8 (size: 0x8)
    class UWidgetAnimation* DefaultFocusAnimation;                                    // 0x0700 (size: 0x8)
    class UIgnitionButton* IgnitionButton_0;                                          // 0x0708 (size: 0x8)
    class UCanvasPanel* OuterCanvas;                                                  // 0x0710 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0718 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_OnlineFriendsItemWidget_1(class UIgnitionTextBlock* ButtonText);
    void SequenceEvent__ENTRYPOINTWB_OnlineFriendsItemWidget_0(class UIgnitionTextBlock* ButtonText);
    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* ButtonText);
    void UnfocusedEvent(class UIgnitionTextBlock* ButtonText);
    void OnInitialized();
    void InitializePlatformIcon(const FName& InPlatform);
    void OnButtonFocusLost(class UIgnitionButton* Button);
    void OnButtonFocusReceive(class UIgnitionButton* Button);
    void ExecuteUbergraph_WB_OnlineFriendsItemWidget(int32 EntryPoint);
}; // Size: 0x720

#endif
