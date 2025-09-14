#ifndef UE4SS_SDK_WB_PopupOverlay_HPP
#define UE4SS_SDK_WB_PopupOverlay_HPP

class UWB_PopupOverlay_C : public UPopupOverlay
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0290 (size: 0x8)
    class UWB_PopupWidget_C* WB_PopupWidget;                                          // 0x0298 (size: 0x8)

    void Construct();
    void SetTextId(const FText& InTextId);
    void ExecuteUbergraph_WB_PopupOverlay(int32 EntryPoint);
}; // Size: 0x2A0

#endif
