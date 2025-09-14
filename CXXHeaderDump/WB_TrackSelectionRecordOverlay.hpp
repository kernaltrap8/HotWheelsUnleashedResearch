#ifndef UE4SS_SDK_WB_TrackSelectionRecordOverlay_HPP
#define UE4SS_SDK_WB_TrackSelectionRecordOverlay_HPP

class UWB_TrackSelectionRecordOverlay_C : public UGhostSelectionOverlayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0320 (size: 0x8)
    class UWB_BestTimePersonalRecordWidget_C* WB_BestTimePersonalRecord;              // 0x0328 (size: 0x8)
    class UWB_BestTimeRecordWidget_C* WB_BestTimeRecord;                              // 0x0330 (size: 0x8)
    FName PLACEHOLDER_TITLE_ID;                                                       // 0x0338 (size: 0x8)

    void RefreshUI();
    void HideOnlineWidgets();
    void ExecuteUbergraph_WB_TrackSelectionRecordOverlay(int32 EntryPoint);
}; // Size: 0x340

#endif
