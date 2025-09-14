#ifndef UE4SS_SDK_WB_PleaseWaitDialog_HPP
#define UE4SS_SDK_WB_PleaseWaitDialog_HPP

class UWB_PleaseWaitDialog_C : public UGameSpecificDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0458 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0460 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0468 (size: 0x8)
    class UWB_OnlineAccessAnimationWidget_C* WB_OnlineAccessAnimationWidget;          // 0x0470 (size: 0x8)

    void Construct();
    void OnInitialized();
    void ExecuteUbergraph_WB_PleaseWaitDialog(int32 EntryPoint);
}; // Size: 0x478

#endif
