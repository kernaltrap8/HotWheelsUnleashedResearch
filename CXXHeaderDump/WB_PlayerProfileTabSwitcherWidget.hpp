#ifndef UE4SS_SDK_WB_PlayerProfileTabSwitcherWidget_HPP
#define UE4SS_SDK_WB_PlayerProfileTabSwitcherWidget_HPP

class UWB_PlayerProfileTabSwitcherWidget_C : public ULeaderboardPageNumberWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget00;                // 0x02C8 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget01;                // 0x02D0 (size: 0x8)
    FSlateColor HoverColor;                                                           // 0x02D8 (size: 0x28)
    FSlateColor UnhoverColor;                                                         // 0x0300 (size: 0x28)

    void UpdatePageIndex(int32 InCurrentPage);
    void ExecuteUbergraph_WB_PlayerProfileTabSwitcherWidget(int32 EntryPoint);
}; // Size: 0x328

#endif
