#ifndef UE4SS_SDK_WB_ButtonFriendlist_HPP
#define UE4SS_SDK_WB_ButtonFriendlist_HPP

class UWB_ButtonFriendlist_C : public UScrollListHeaderButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07F0 (size: 0x8)
    class UImage* ButtonBkg;                                                          // 0x07F8 (size: 0x8)
    class UImage* ButtonBkgGradient;                                                  // 0x0800 (size: 0x8)
    class UImage* ButtonFireLogo;                                                     // 0x0808 (size: 0x8)
    class UIgnitionButton* IgnitionButton_0;                                          // 0x0810 (size: 0x8)
    class UCanvasPanel* OuterCanvas;                                                  // 0x0818 (size: 0x8)
    class UIgnitionTextBlock* PlayerName_1;                                           // 0x0820 (size: 0x8)
    class UIgnitionTextBlock* PlayerStatus;                                           // 0x0828 (size: 0x8)
    class UWB_FriendlistArrowWidget_C* WB_FriendlistArrowWidget;                      // 0x0830 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x0838 (size: 0x8)
    FString localizedText;                                                            // 0x0840 (size: 0x10)

    void UpdateTextItemsCount();
    void SetTextItemsCount(int32 Num);
    void OnInitialized();
    void OnListVisibilityChanged(bool bIsVisible);
    void ShowToggleButton();
    void HideToggleButton();
    void ExecuteUbergraph_WB_ButtonFriendlist(int32 EntryPoint);
}; // Size: 0x850

#endif
