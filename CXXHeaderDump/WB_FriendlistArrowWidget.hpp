#ifndef UE4SS_SDK_WB_FriendlistArrowWidget_HPP
#define UE4SS_SDK_WB_FriendlistArrowWidget_HPP

class UWB_FriendlistArrowWidget_C : public UGameNavigationButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07E0 (size: 0x8)
    class UWidgetAnimation* ArrowDown;                                                // 0x07E8 (size: 0x8)
    class UWidgetAnimation* ArrowRight;                                               // 0x07F0 (size: 0x8)
    class UImage* Arrow;                                                              // 0x07F8 (size: 0x8)
    class UNavigationDynamicIcon* ButtonIcon;                                         // 0x0800 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0808 (size: 0x8)
    FSlateColor HoverColor;                                                           // 0x0810 (size: 0x28)
    FSlateColor UnhoverColor;                                                         // 0x0838 (size: 0x28)

    void OnInitialized();
    void BndEvt__IgnButton_K2Node_ComponentBoundEvent_0_OnIGNButtonHoverEvent__DelegateSignature(class UIgnitionButton* Button);
    void BndEvt__IgnButton_K2Node_ComponentBoundEvent_1_OnIGNButtonHoverEvent__DelegateSignature(class UIgnitionButton* Button);
    void ExecuteUbergraph_WB_FriendlistArrowWidget(int32 EntryPoint);
}; // Size: 0x860

#endif
