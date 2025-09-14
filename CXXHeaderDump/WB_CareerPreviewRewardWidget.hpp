#ifndef UE4SS_SDK_WB_CareerPreviewRewardWidget_HPP
#define UE4SS_SDK_WB_CareerPreviewRewardWidget_HPP

class UWB_CareerPreviewRewardWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* AnimationFadeIn;                                          // 0x0290 (size: 0x8)
    class UWidgetAnimation* AnimationFadeOut;                                         // 0x0298 (size: 0x8)
    class UCanvasPanel* CanvasPanelReward;                                            // 0x02A0 (size: 0x8)
    class UCanvasPanel* CanvasPanelRewardCredits;                                     // 0x02A8 (size: 0x8)
    class UDynamicImage* CheckBoxFlagged;                                             // 0x02B0 (size: 0x8)
    class UDynamicImage* CheckBoxFlaggedCreditsCup;                                   // 0x02B8 (size: 0x8)
    class UDynamicImage* CheckBoxFlaggedCreditsStar;                                  // 0x02C0 (size: 0x8)
    class UImage* IconBlindBox;                                                       // 0x02C8 (size: 0x8)
    class UImage* IconCredit;                                                         // 0x02D0 (size: 0x8)
    class UImage* IconGear;                                                           // 0x02D8 (size: 0x8)
    class UWB_ButtonNavIconWidget_C* NavBarSwitchLeft;                                // 0x02E0 (size: 0x8)
    class UWB_ButtonNavIconWidget_C* NavBarSwitchRight;                               // 0x02E8 (size: 0x8)
    class UDynamicImage* RewardImage;                                                 // 0x02F0 (size: 0x8)
    class UIgnitionTextBlock* TextRewardName;                                         // 0x02F8 (size: 0x8)
    class UIgnitionTextBlock* TextRewardTitle;                                        // 0x0300 (size: 0x8)
    class UIgnitionTextBlock* TextRewardValue;                                        // 0x0308 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget00;                // 0x0310 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget01;                // 0x0318 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget02;                // 0x0320 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget03;                // 0x0328 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget04;                // 0x0330 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget05;                // 0x0338 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget06;                // 0x0340 (size: 0x8)
    class UWB_CareerScrollPointWidget_C* WB_CareerScrollPointWidget07;                // 0x0348 (size: 0x8)
    TArray<class UWB_CareerScrollPointWidget_C*> PointWidgetArray;                    // 0x0350 (size: 0x10)
    bool ShowTitle;                                                                   // 0x0360 (size: 0x1)

    void ManagePippolins(int32 Index, int32 Count);
    void SetRewardItemData(class UCareerRewardItemModel* CareerRewardItem, int32 Count, int32 Index, ECareerEventDenomination EventDenomination);
    void Construct();
    void ExecuteUbergraph_WB_CareerPreviewRewardWidget(int32 EntryPoint);
}; // Size: 0x361

#endif
