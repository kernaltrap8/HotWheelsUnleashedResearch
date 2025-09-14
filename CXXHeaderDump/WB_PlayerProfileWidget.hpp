#ifndef UE4SS_SDK_WB_PlayerProfileWidget_HPP
#define UE4SS_SDK_WB_PlayerProfileWidget_HPP

class UWB_PlayerProfileWidget_C : public UPlayerProfileWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02C8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02D0 (size: 0x8)
    class UCanvasPanel* CrossPlayLeft;                                                // 0x02D8 (size: 0x8)
    class UCanvasPanel* CrossPlayRight;                                               // 0x02E0 (size: 0x8)
    class UImage* ImgBackgroundPlayerName;                                            // 0x02E8 (size: 0x8)
    class UImage* ImgBackgroundPlayerTag;                                             // 0x02F0 (size: 0x8)
    class UImage* ImgDevice;                                                          // 0x02F8 (size: 0x8)
    class UImage* ImgDevice_1;                                                        // 0x0300 (size: 0x8)
    class UDynamicImage* PlayerProfileBackground;                                     // 0x0308 (size: 0x8)
    class UDynamicImage* PlayerProfileIcon;                                           // 0x0310 (size: 0x8)
    class UScaleBox* ScaleBoxPlayerName;                                              // 0x0318 (size: 0x8)
    class UScaleBox* ScaleBoxPlayerTag;                                               // 0x0320 (size: 0x8)
    class USpacer* Spacer_BestTimeRecord;                                             // 0x0328 (size: 0x8)
    class UIgnitionTextBlock* TextPlayerName;                                         // 0x0330 (size: 0x8)
    class UIgnitionTextBlock* TextPlayerTag;                                          // 0x0338 (size: 0x8)
    class UWB_NewIconMenuAnimationWidget_C* WB_NewIconMenuAnimationWidget;            // 0x0340 (size: 0x8)
    FName IconLibraryName;                                                            // 0x0348 (size: 0x8)
    FName BackgroundLibraryName;                                                      // 0x0350 (size: 0x8)
    FString AnonymousPlayerName;                                                      // 0x0358 (size: 0x10)

    void SetPlatformIcon();
    void SetProfileName();
    void SetProfileTag();
    void SetProfileIcon();
    void SetProfileBackground();
    void SetNewIconVisibility(bool Invisible);
    void SetSimpleProfileViewEnabled(bool bEnabled, bool bUseBestTimeSpacer);
    void Construct();
    void RefreshUI();
    void ExecuteUbergraph_WB_PlayerProfileWidget(int32 EntryPoint);
}; // Size: 0x368

#endif
