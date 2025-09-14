#ifndef UE4SS_SDK_WB_FirstBootInviteOverlay_HPP
#define UE4SS_SDK_WB_FirstBootInviteOverlay_HPP

class UWB_FirstBootInviteOverlay_C : public UFirstBootInviteOverlay
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* PopupAnimation;                                           // 0x0290 (size: 0x8)
    class UWB_PopupWidget_C* WB_PopupWidget;                                          // 0x0298 (size: 0x8)

    void Construct();
    void SetTextId(const FText& InTextId);
    void AnimationFinish();
    void ExecuteUbergraph_WB_FirstBootInviteOverlay(int32 EntryPoint);
}; // Size: 0x2A0

#endif
