#ifndef UE4SS_SDK_WB_CareerRewardItemBigWidgetBP_HPP
#define UE4SS_SDK_WB_CareerRewardItemBigWidgetBP_HPP

class UWB_CareerRewardItemBigWidgetBP_C : public UCareerRewardItemBigWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B8 (size: 0x8)
    class UWidgetAnimation* Reset;                                                    // 0x02C0 (size: 0x8)
    class UWidgetAnimation* Enter;                                                    // 0x02C8 (size: 0x8)
    class UCanvasPanel* CanvasPanelCard;                                              // 0x02D0 (size: 0x8)
    class UCanvasPanel* CanvasPanelVehicle;                                           // 0x02D8 (size: 0x8)
    class UDynamicImage* CurrencyImage;                                               // 0x02E0 (size: 0x8)
    class UImage* MI_UMG_CareerRewardVehicle;                                         // 0x02E8 (size: 0x8)
    class UHorizontalBox* NumberBox;                                                  // 0x02F0 (size: 0x8)
    class UImage* RewardTrackImage;                                                   // 0x02F8 (size: 0x8)
    class UCareerRewardItemModel* CurrentItemModel;                                   // 0x0300 (size: 0x8)
    float DelayAnim;                                                                  // 0x0308 (size: 0x4)
    TMap<class ECareerRewardType, class UTexture2D*> CareerRewardTypeToIconMap;       // 0x0310 (size: 0x50)

    void SetCareerRewardItemModel(class UItemModel* InItemModel);
    void Finished();
    void PlayResetAnim();
    void ExecuteUbergraph_WB_CareerRewardItemBigWidgetBP(int32 EntryPoint);
}; // Size: 0x360

#endif
