#ifndef UE4SS_SDK_WB_SelectionTitleWidget_HPP
#define UE4SS_SDK_WB_SelectionTitleWidget_HPP

class UWB_SelectionTitleWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UIgnitionTextBlock* SubtitleTextbox;                                        // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* TitleTextbox;                                           // 0x0298 (size: 0x8)
    class UImage* TrackIconAtoB;                                                      // 0x02A0 (size: 0x8)
    class UImage* TrackIconLoop;                                                      // 0x02A8 (size: 0x8)
    FText TitleText;                                                                  // 0x02B0 (size: 0x18)
    FText SubtitleText;                                                               // 0x02C8 (size: 0x18)
    FText IsConstructed;                                                              // 0x02E0 (size: 0x18)
    bool VisualizeSubtitle;                                                           // 0x02F8 (size: 0x1)

    void SetCircuitIcon(bool InIsCircuit, bool bInShowCircuitWidget);
    void SetTexts(FText InLocalizedTitle, FText InLocalizedSubtitle, bool VisualizeSubtitle);
    void InternalRefreshUI();
    void Construct();
    void ExecuteUbergraph_WB_SelectionTitleWidget(int32 EntryPoint);
}; // Size: 0x2F9

#endif
