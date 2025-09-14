#ifndef UE4SS_SDK_WB_LiverySelectionInfoOverlay_HPP
#define UE4SS_SDK_WB_LiverySelectionInfoOverlay_HPP

class UWB_LiverySelectionInfoOverlay_C : public UPopupOverlay
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0290 (size: 0x8)
    class UWB_PopupWidget_C* WB_PopupWidget;                                          // 0x0298 (size: 0x8)
    FString MessageID;                                                                // 0x02A0 (size: 0x10)

    void Construct();
    void SetTextId(const FText& InTextId);
    void ExecuteUbergraph_WB_LiverySelectionInfoOverlay(int32 EntryPoint);
}; // Size: 0x2B0

#endif
