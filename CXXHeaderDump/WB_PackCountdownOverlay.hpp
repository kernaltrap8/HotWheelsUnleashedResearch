#ifndef UE4SS_SDK_WB_PackCountdownOverlay_HPP
#define UE4SS_SDK_WB_PackCountdownOverlay_HPP

class UWB_PackCountdownOverlay_C : public UPackCountdownOverlayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0298 (size: 0x8)
    class UWB_PackCountdownWidget_C* WB_PackCountdownWidget;                          // 0x02A0 (size: 0x8)

    void RefreshUI();
    void ExecuteUbergraph_WB_PackCountdownOverlay(int32 EntryPoint);
}; // Size: 0x2A8

#endif
