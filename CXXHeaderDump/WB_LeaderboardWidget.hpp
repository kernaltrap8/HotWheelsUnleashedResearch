#ifndef UE4SS_SDK_WB_LeaderboardWidget_HPP
#define UE4SS_SDK_WB_LeaderboardWidget_HPP

class UWB_LeaderboardWidget_C : public UIgnitionLeaderboardWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F8 (size: 0x8)
    class UScrollBox* ScrollBox_33;                                                   // 0x0300 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_LeaderboardWidget(int32 EntryPoint);
}; // Size: 0x308

#endif
