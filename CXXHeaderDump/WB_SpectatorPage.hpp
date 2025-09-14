#ifndef UE4SS_SDK_WB_SpectatorPage_HPP
#define UE4SS_SDK_WB_SpectatorPage_HPP

class UWB_SpectatorPage_C : public USpectatorLogicPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UWidgetAnimation* HideUIAnimation;                                          // 0x0380 (size: 0x8)
    class UWidgetAnimation* ShowUIAnimation;                                          // 0x0388 (size: 0x8)
    class UNavigationButtonSlot* ChangeCameraDown_Slot;                               // 0x0390 (size: 0x8)
    class UNavigationButtonSlot* ChangeCameraUp_Slot;                                 // 0x0398 (size: 0x8)
    class UNavigationButtonSlot* ChangePilotDown_Slot;                                // 0x03A0 (size: 0x8)
    class UNavigationButtonSlot* ChangePilotUp_Slot;                                  // 0x03A8 (size: 0x8)
    class UNavigationButtonSlot* Exit_Slot;                                           // 0x03B0 (size: 0x8)
    class UNavigationButtonSlot* Hide_Slot;                                           // 0x03B8 (size: 0x8)
    class UWB_HUDAutomaticRespawnWidget_C* HUDAutomaticRespawnWidget;                 // 0x03C0 (size: 0x8)
    class UWB_HUDCountdownGOWidget_C* HUDCountdownGOWidget;                           // 0x03C8 (size: 0x8)
    class UImage* HUDMiniMap;                                                         // 0x03D0 (size: 0x8)
    class UNavigationButtonSlot* PauseMenu_Slot;                                      // 0x03D8 (size: 0x8)
    class UNavigationButtonSlot* ProfileOptions_Slot;                                 // 0x03E0 (size: 0x8)
    class UWB_HUDLastLapWidget_C* WB_HUDLastLapWidget;                                // 0x03E8 (size: 0x8)
    class UWB_VoiceButtonNavSpectatorWidget_C* WB_VoiceButtonNavSpectatorWidget;      // 0x03F0 (size: 0x8)
    class UWB_WrongWayWidget_C* WB_WrongWayWidget;                                    // 0x03F8 (size: 0x8)

    void OnVisibility(bool IsVisible);
    void ExecuteUbergraph_WB_SpectatorPage(int32 EntryPoint);
}; // Size: 0x400

#endif
