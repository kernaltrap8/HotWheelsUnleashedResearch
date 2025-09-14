#ifndef UE4SS_SDK_WB_GlobalRankingPlayerListElementWidget_HPP
#define UE4SS_SDK_WB_GlobalRankingPlayerListElementWidget_HPP

class UWB_GlobalRankingPlayerListElementWidget_C : public UGameLeaderboardRowWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0770 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0778 (size: 0x8)
    class UWidgetAnimation* UnfocusedAnimation;                                       // 0x0780 (size: 0x8)
    class UWidgetAnimation* FocusedAnimation;                                         // 0x0788 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0790 (size: 0x8)
    class UIgnitionTextBlock* PlayerName_2;                                           // 0x0798 (size: 0x8)
    class UImage* VehicleNotSelectedImage;                                            // 0x07A0 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x07A8 (size: 0x8)
    FName IconLibraryName;                                                            // 0x07B0 (size: 0x8)
    FName BackgroundLibraryName;                                                      // 0x07B8 (size: 0x8)

    void SetFamilyFont(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void OnInitialized();
    void UpdateProfileInfo(const FName& PlayerProfileTagName, const FName& PlayerProfileBackGroundName, const FName& PlayerProfileIconName);
    void ExecuteUbergraph_WB_GlobalRankingPlayerListElementWidget(int32 EntryPoint);
}; // Size: 0x7C0

#endif
