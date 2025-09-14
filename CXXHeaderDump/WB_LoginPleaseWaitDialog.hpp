#ifndef UE4SS_SDK_WB_LoginPleaseWaitDialog_HPP
#define UE4SS_SDK_WB_LoginPleaseWaitDialog_HPP

class UWB_LoginPleaseWaitDialog_C : public ULoginPleaseWaitDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0478 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0480 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0488 (size: 0x8)
    class UWB_ButtonNavLeftWidget_C* CancelLoginButton;                               // 0x0490 (size: 0x8)
    class UWB_OnlineAccessAnimationWidget_C* WB_OnlineAccessAnimationWidget;          // 0x0498 (size: 0x8)

    void Construct();
    void OnInitialized();
    void HandleLoginTimeout();
    void OnBackPressed();
    void ExecuteUbergraph_WB_LoginPleaseWaitDialog(int32 EntryPoint);
}; // Size: 0x4A0

#endif
