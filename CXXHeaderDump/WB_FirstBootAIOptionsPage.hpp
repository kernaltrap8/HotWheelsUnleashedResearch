#ifndef UE4SS_SDK_WB_FirstBootAIOptionsPage_HPP
#define UE4SS_SDK_WB_FirstBootAIOptionsPage_HPP

class UWB_FirstBootAIOptionsPage_C : public UBaseOptionsPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWB_FirstBootDifficultyWidget_C* WB_FirstBootDifficultyWidget_difficult;    // 0x0338 (size: 0x8)
    class UWB_FirstBootDifficultyWidget_C* WB_FirstBootDifficultyWidget_easy;         // 0x0340 (size: 0x8)
    class UWB_FirstBootDifficultyWidget_C* WB_FirstBootDifficultyWidget_extreme;      // 0x0348 (size: 0x8)
    class UWB_FirstBootDifficultyWidget_C* WB_FirstBootDifficultyWidget_medium;       // 0x0350 (size: 0x8)
    class UWB_OptionsDescriptionWidget_C* WB_OptionsDescriptionWidget;                // 0x0358 (size: 0x8)
    class UWB_FirstBootDifficultyWidget_C* CurrentFocusedWidget;                      // 0x0360 (size: 0x8)
    TArray<class UTexture2D*> DifficultyTexture;                                      // 0x0368 (size: 0x10)

    void SequenceEvent__ENTRYPOINTWB_FirstBootAIOptionsPage_0(class UOptionsListWidget* Target Widget);
    void SetElements(class UOptionsListWidget*& InOptionsListWidget, class UWidget*& InNavbarSpacer);
    void Play nested animation(class UOptionsListWidget* Target Widget);
    void OnInitialized();
    void OnOptionValueChanged(FUIOptionConfiguration OptionConfiguration);
    void Construct();
    void ExecuteUbergraph_WB_FirstBootAIOptionsPage(int32 EntryPoint);
}; // Size: 0x378

#endif
