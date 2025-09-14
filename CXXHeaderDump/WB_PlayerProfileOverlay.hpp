#ifndef UE4SS_SDK_WB_PlayerProfileOverlay_HPP
#define UE4SS_SDK_WB_PlayerProfileOverlay_HPP

class UWB_PlayerProfileOverlay_C : public UPlayerProfileOverlayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UWB_ButtonNavLeftWidget_C* WB_ButtonNavLeftWidget;                          // 0x02D8 (size: 0x8)
    class UWB_PlayerProfileWidget_C* WB_PlayerProfileWidget;                          // 0x02E0 (size: 0x8)

    void RefreshUI();
    void SetEditButtonActive(bool bIsActive);
    void ExecuteUbergraph_WB_PlayerProfileOverlay(int32 EntryPoint);
}; // Size: 0x2E8

#endif
