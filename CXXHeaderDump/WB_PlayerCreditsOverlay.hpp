#ifndef UE4SS_SDK_WB_PlayerCreditsOverlay_HPP
#define UE4SS_SDK_WB_PlayerCreditsOverlay_HPP

class UWB_PlayerCreditsOverlay_C : public UPlayerCreditsOverlayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A8 (size: 0x8)
    class UWB_PlayerCreditsWidget_C* WB_PlayerCreditsWidget;                          // 0x02B0 (size: 0x8)

    void RefreshUI();
    void PlayImpossibleAnimation(bool InAnimateGears, bool InAnimateCoins);
    void StopImpossibleAnimation(bool InAnimateGears, bool InAnimateCoins);
    void ExecuteUbergraph_WB_PlayerCreditsOverlay(int32 EntryPoint);
}; // Size: 0x2B8

#endif
