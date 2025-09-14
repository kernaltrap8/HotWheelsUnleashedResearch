#ifndef UE4SS_SDK_WB_DialogButtonRankingPage_HPP
#define UE4SS_SDK_WB_DialogButtonRankingPage_HPP

class UWB_DialogButtonRankingPage_C : public ULeaderboardPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0398 (size: 0x8)
    class UIgnitionTextBlock* IgnitionTextBlock;                                      // 0x03A0 (size: 0x8)
    class UIgnitionTextBlock* IgnitionTextBlock_2;                                    // 0x03A8 (size: 0x8)
    class UIgnitionTextBlock* IgnitionTextBlock_3;                                    // 0x03B0 (size: 0x8)
    class UWB_SeparatorWidget_C* WB_SeparatorWidget;                                  // 0x03B8 (size: 0x8)
    TArray<class UIgnitionButtonUserWidget*> ButtonList;                              // 0x03C0 (size: 0x10)

    TArray<class UIgnitionButtonUserWidget*> GetButtonPlayerList();
    void Construct();
    void ExecuteUbergraph_WB_DialogButtonRankingPage(int32 EntryPoint);
}; // Size: 0x3D0

#endif
