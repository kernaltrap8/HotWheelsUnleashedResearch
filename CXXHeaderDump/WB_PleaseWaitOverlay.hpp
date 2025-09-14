#ifndef UE4SS_SDK_WB_PleaseWaitOverlay_HPP
#define UE4SS_SDK_WB_PleaseWaitOverlay_HPP

class UWB_PleaseWaitOverlay_C : public UGameSpecificOverlay
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0290 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0298 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02A0 (size: 0x8)
    class UWB_OnlineAccessAnimationWidget_C* WB_OnlineAccessAnimationWidget;          // 0x02A8 (size: 0x8)

    void Construct();
    void OnInitialized();
    void ExecuteUbergraph_WB_PleaseWaitOverlay(int32 EntryPoint);
}; // Size: 0x2B0

#endif
