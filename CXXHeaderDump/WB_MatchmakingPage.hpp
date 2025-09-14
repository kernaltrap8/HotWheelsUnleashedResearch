#ifndef UE4SS_SDK_WB_MatchmakingPage_HPP
#define UE4SS_SDK_WB_MatchmakingPage_HPP

class UWB_MatchmakingPage_C : public UMatchmakingPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UWB_WaitingMatchBoxWidget_C* WB_WaitingMatchBoxWidget;                      // 0x02E0 (size: 0x8)

    void ChangeWaitingText(const FText& InText);
    void ExecuteUbergraph_WB_MatchmakingPage(int32 EntryPoint);
}; // Size: 0x2E8

#endif
