#ifndef UE4SS_SDK_WB_FirstBootDifficultyWidget_HPP
#define UE4SS_SDK_WB_FirstBootDifficultyWidget_HPP

class UWB_FirstBootDifficultyWidget_C : public UIgnitionWidget
{
    class UWidgetAnimation* UnfocusAnimation;                                         // 0x0288 (size: 0x8)
    class UWidgetAnimation* FocusAnimation;                                           // 0x0290 (size: 0x8)
    class UImage* ImgDifficulty;                                                      // 0x0298 (size: 0x8)

    void SetImage(class UTexture* InImage);
    void PlayUnfocusAnimation();
    void PlayFocusAnimation();
}; // Size: 0x2A0

#endif
