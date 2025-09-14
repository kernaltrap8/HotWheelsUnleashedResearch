#ifndef UE4SS_SDK_ignitionumg_HPP
#define UE4SS_SDK_ignitionumg_HPP

#include "ignitionumg_enums.hpp"

struct FButtonConfiguration
{
    FName Action;                                                                     // 0x0000 (size: 0x8)
    FName Parameter;                                                                  // 0x0008 (size: 0x8)
    bool IsEnable;                                                                    // 0x0010 (size: 0x1)
    bool IsLocked;                                                                    // 0x0011 (size: 0x1)
    FText Text;                                                                       // 0x0018 (size: 0x18)
    ETextCase TextCase;                                                               // 0x0030 (size: 0x1)
    int32 TextSize;                                                                   // 0x0034 (size: 0x4)
    TArray<class UIgnitionTextDecorator*> TextDecorators;                             // 0x0038 (size: 0x10)
    bool LocalizeText;                                                                // 0x0048 (size: 0x1)
    TEnumAsByte<ETextJustify::Type> TextJustification;                                // 0x0049 (size: 0x1)
    FIgnitionButtonStyle Style;                                                       // 0x0050 (size: 0x288)
    bool OverrideStyle;                                                               // 0x02D8 (size: 0x1)
    FPlatformVisibility PlatformVisibility;                                           // 0x02E0 (size: 0x58)
    FName ButtonId;                                                                   // 0x0338 (size: 0x8)

}; // Size: 0x340

struct FHorizonDialogueBlockInfo
{
}; // Size: 0x38

struct FHorizonDialogueDialoguePageResult
{
    int32 PageIndex;                                                                  // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FHorizonDialogueHypertextResult
{
    class UHorizonDialogueMsgTextBlock* DialogueMsgTextBlock;                         // 0x0000 (size: 0x8)
    int32 SegmentIndex;                                                               // 0x0008 (size: 0x4)
    int32 LineIndex;                                                                  // 0x000C (size: 0x4)
    int32 BlockIndex;                                                                 // 0x0010 (size: 0x4)
    FString HypertextReference;                                                       // 0x0018 (size: 0x10)
    TMap<class FString, class FString> UrlEncodeMap;                                  // 0x0028 (size: 0x50)

}; // Size: 0x78

struct FHorizonDialogueLineInfo
{
}; // Size: 0x28

struct FHorizonDialoguePageInfo
{
}; // Size: 0xC

struct FHorizonDialogueSegmentInfo
{
    FString Text;                                                                     // 0x0000 (size: 0x10)
    FSlateColor ColorAndOpacity;                                                      // 0x0010 (size: 0x28)
    FSlateFontInfo Font;                                                              // 0x0038 (size: 0x58)
    FVector2D ShadowOffset;                                                           // 0x0090 (size: 0x8)
    FSlateColor ShadowColorAndOpacity;                                                // 0x0098 (size: 0x28)
    float DialogueMsgSpeed;                                                           // 0x00C0 (size: 0x4)
    float DialogueMsgWait;                                                            // 0x00C4 (size: 0x4)
    FMargin PaddingMargin;                                                            // 0x00C8 (size: 0x10)
    FSlateColor HypertextHoveredColor;                                                // 0x00D8 (size: 0x28)
    FSlateColor HypertextVisitedColor;                                                // 0x0100 (size: 0x28)
    TSubclassOf<class UHorizonButton> BackgroundButtonClass;                          // 0x0128 (size: 0x8)
    float DialogueSoundVolumeMultiplier;                                              // 0x0130 (size: 0x4)
    float DialogueSoundPitchMultiplier;                                               // 0x0134 (size: 0x4)
    float DialogueSoundStartTime;                                                     // 0x0138 (size: 0x4)
    class USoundBase* DialogueSound;                                                  // 0x0140 (size: 0x8)

}; // Size: 0x1C8

struct FHorizonDialogueSegmentInfoStyle
{
    FName StyleName;                                                                  // 0x0000 (size: 0x8)
    TArray<FString> Text;                                                             // 0x0008 (size: 0x10)
    TArray<FSlateColor> ColorAndOpacity;                                              // 0x0018 (size: 0x10)
    TArray<FSlateFontInfo> Font;                                                      // 0x0028 (size: 0x10)
    TArray<int32> FontSize;                                                           // 0x0038 (size: 0x10)
    TArray<FName> TypefaceFontName;                                                   // 0x0048 (size: 0x10)
    TArray<FVector2D> ShadowOffset;                                                   // 0x0058 (size: 0x10)
    TArray<FSlateColor> ShadowColorAndOpacity;                                        // 0x0068 (size: 0x10)
    TArray<float> DialogueMsgSpeed;                                                   // 0x0078 (size: 0x10)
    TArray<float> DialogueMsgWait;                                                    // 0x0088 (size: 0x10)
    TArray<FMargin> PaddingMargin;                                                    // 0x0098 (size: 0x10)
    TArray<FString> HypertextReference;                                               // 0x00A8 (size: 0x10)
    TArray<FSlateColor> HypertextHoveredColor;                                        // 0x00B8 (size: 0x10)
    TArray<FSlateColor> HypertextVisitedColor;                                        // 0x00C8 (size: 0x10)
    TArray<class TSubclassOf<UHorizonButton>> BackgroundButtonClass;                  // 0x00D8 (size: 0x10)
    TSoftObjectPtr<UTexture2D> Texture2D;                                             // 0x00E8 (size: 0x28)
    TSoftObjectPtr<UMaterial> Material;                                               // 0x0110 (size: 0x28)
    TSoftObjectPtr<USoundBase> DialogueSound;                                         // 0x0138 (size: 0x28)
    TArray<float> DialogueSoundVolumeMultiplier;                                      // 0x0160 (size: 0x10)
    TArray<float> DialogueSoundPitchMultiplier;                                       // 0x0170 (size: 0x10)
    TArray<float> DialogueSoundStartTime;                                             // 0x0180 (size: 0x10)
    TArray<FVector2D> ImageSize;                                                      // 0x0190 (size: 0x10)

}; // Size: 0x1A0

struct FIgnitionAnimationData
{
    class UWidgetAnimation* WidgetAnimation;                                          // 0x0000 (size: 0x8)

}; // Size: 0x18

struct FIgnitionButtonStyle : public FSlateWidgetStyle
{
    FSlateBrush Normal;                                                               // 0x0008 (size: 0x88)
    FSlateBrush Hovered;                                                              // 0x0090 (size: 0x88)
    FSlateBrush Pressed;                                                              // 0x0118 (size: 0x88)
    FSlateBrush Disabled;                                                             // 0x01A0 (size: 0x88)
    FMargin NormalPadding;                                                            // 0x0228 (size: 0x10)
    FMargin PressedPadding;                                                           // 0x0238 (size: 0x10)
    FName SlateSoundContextId;                                                        // 0x0248 (size: 0x8)
    FName PressedSlateSoundId;                                                        // 0x0250 (size: 0x8)
    FName ClickedSlateSoundId;                                                        // 0x0258 (size: 0x8)
    FName HoveredSlateSoundId;                                                        // 0x0260 (size: 0x8)
    FName UnhoveredSlateSoundId;                                                      // 0x0268 (size: 0x8)
    FName FocusedSlateSoundId;                                                        // 0x0270 (size: 0x8)
    FName UnfocusedSlateSoundId;                                                      // 0x0278 (size: 0x8)
    FName LockedSlateSoundId;                                                         // 0x0280 (size: 0x8)

}; // Size: 0x288

struct FIgnitionDialogConfiguration : public FTableRowBase
{
    TArray<EIgnitionDialogResponse> Options;                                          // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FIgnitionDialogTextConfiguration : public FTableRowBase
{
    TMap<class EIgnitionDialogResponse, class FString> ButtonTextConfigurations;      // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FIgnitionErrorDialogData : public FTableRowBase
{
    FName Message;                                                                    // 0x0008 (size: 0x8)
    int32 Priority;                                                                   // 0x0010 (size: 0x4)
    EIgnitionDialogResponse Button;                                                   // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FIgnitionRenderedBox
{
    FVector2D Position;                                                               // 0x0000 (size: 0x8)
    FVector2D Size;                                                                   // 0x0008 (size: 0x8)
    class USlateBrushAsset* Brush;                                                    // 0x0010 (size: 0x8)
    FLinearColor Tint;                                                                // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FIgnitionRenderedLine2D
{
    FVector2D PositionA;                                                              // 0x0000 (size: 0x8)
    FVector2D PositionB;                                                              // 0x0008 (size: 0x8)
    FLinearColor Tint;                                                                // 0x0010 (size: 0x10)
    bool AntiAlias;                                                                   // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FIgnitionRenderedText
{
    FText Text;                                                                       // 0x0000 (size: 0x18)
    FVector2D Position;                                                               // 0x0018 (size: 0x8)
    class UFont* Font;                                                                // 0x0020 (size: 0x8)
    int32 FontSize;                                                                   // 0x0028 (size: 0x4)
    FName FontTypeFace;                                                               // 0x002C (size: 0x8)
    FLinearColor Tint;                                                                // 0x0034 (size: 0x10)

}; // Size: 0x48

struct FLayerConfig
{
    FName LayerName;                                                                  // 0x0000 (size: 0x8)
    EIgnitionLayerType LayerType;                                                     // 0x0008 (size: 0x1)
    int32 LayerPriority;                                                              // 0x000C (size: 0x4)
    bool CanExceedLayerTypePriority;                                                  // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FPlatformVisibility
{
    bool HiddenForPC;                                                                 // 0x0000 (size: 0x1)
    bool HiddenForXBoxOne;                                                            // 0x0001 (size: 0x1)
    bool HiddenForPS4;                                                                // 0x0002 (size: 0x1)
    bool HiddenForSwitch;                                                             // 0x0003 (size: 0x1)
    bool HiddenForLinux;                                                              // 0x0004 (size: 0x1)
    bool HiddenForStadia;                                                             // 0x0005 (size: 0x1)
    bool HiddenForPS5;                                                                // 0x0006 (size: 0x1)
    bool HiddenForScarlett;                                                           // 0x0007 (size: 0x1)
    TSet<EIgnitionPlatform> HiddenForPlatforms;                                       // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FSliderConfiguration : public FTableRowBase
{
    int32 MinSelectableStep;                                                          // 0x0008 (size: 0x4)
    int32 MaxSelectableStep;                                                          // 0x000C (size: 0x4)
    float MinValue;                                                                   // 0x0010 (size: 0x4)
    float MaxValue;                                                                   // 0x0014 (size: 0x4)
    int32 Steps;                                                                      // 0x0018 (size: 0x4)
    bool HiddenValues;                                                                // 0x001C (size: 0x1)
    bool IsLocked;                                                                    // 0x001D (size: 0x1)

}; // Size: 0x20

struct FSliderSound : public FSound
{
    FName SliderSoundEventId;                                                         // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FSound
{
    FName ContextSoundId;                                                             // 0x0008 (size: 0x8)
    FName OnFocusReceivedSoundId;                                                     // 0x0010 (size: 0x8)
    FName OnFocusLostSoundId;                                                         // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FSwitchConfiguration : public FTableRowBase
{
    TArray<class UItemModel*> Elements;                                               // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FSwitchSound : public FSound
{
    FName SwitchSoundEventId;                                                         // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FViewportLayer
{
    FName Name;                                                                       // 0x0000 (size: 0x8)
    EIgnitionLayerType Type;                                                          // 0x0008 (size: 0x1)
    int32 Priority;                                                                   // 0x000C (size: 0x4)
    TArray<class UIgnitionWidget*> ActiveContent;                                     // 0x0010 (size: 0x10)
    TArray<class UIgnitionWidget*> PendingContent;                                    // 0x0020 (size: 0x10)
    class UIgnitionWidget* ActiveViewportContent;                                     // 0x0040 (size: 0x8)
    class UIgnitionWidget* PendingViewportContent;                                    // 0x0048 (size: 0x8)

}; // Size: 0x58

struct FWidgetFiller
{
    TSubclassOf<class UIgnitionWidgetFiller> Filler;                                  // 0x0000 (size: 0x8)
    class UIgnitionWidget* Widget;                                                    // 0x0008 (size: 0x8)

}; // Size: 0x10

class IIgnitionConfigurableWidget : public IInterface
{

    void AddSwitch(const FSwitchConfiguration SwitchConfiguration);
    void AddSlider(const FSliderConfiguration SliderConfiguration);
    void AddButton(const FButtonConfiguration ButtonConfiguration);
}; // Size: 0x28

class IIgnitionSwitchData : public IInterface
{

    FText GetTextAtIndex(int32 Index);
    int32 CountItems();
}; // Size: 0x28

class IListModelFillerInterface : public IInterface
{

    bool FillItemWidget(const class UItemModel* CurrentItem, class UUserWidget* CurrentWidget);
}; // Size: 0x28

class IListModelHelperInterface : public IInterface
{

    bool InitItemModels();
    void GetItemModels(TArray<class UItemModel*>& OutItemModels);
    int32 GetItemCount();
}; // Size: 0x28

class UDynamicImage : public UImage
{
}; // Size: 0x210

class UHorizonButton : public UButton
{
    FHorizonButtonOnClickedDelegate OnClickedDelegate;                                // 0x0428 (size: 0x10)
    void OnHorizonButtonEvent(class UHorizonButton* Button);
    FHorizonButtonOnPressedDelegate OnPressedDelegate;                                // 0x0438 (size: 0x10)
    void OnHorizonButtonEvent(class UHorizonButton* Button);
    FHorizonButtonOnReleasedDelegate OnReleasedDelegate;                              // 0x0448 (size: 0x10)
    void OnHorizonButtonEvent(class UHorizonButton* Button);
    FHorizonButtonOnHoveredDelegate OnHoveredDelegate;                                // 0x0458 (size: 0x10)
    void OnHorizonButtonEvent(class UHorizonButton* Button);
    FHorizonButtonOnUnhoveredDelegate OnUnhoveredDelegate;                            // 0x0468 (size: 0x10)
    void OnHorizonButtonEvent(class UHorizonButton* Button);

    void OnUnhoveredButton();
    void OnReleasedButton();
    void OnPressedButton();
    void OnHoveredButton();
    void OnClickedButton();
}; // Size: 0x4F0

class UHorizonDialogueMsgTextBlock : public UCanvasPanel
{
    FHorizonDialogueMsgTextBlockOnHypertextClickedDelegate OnHypertextClickedDelegate; // 0x0138 (size: 0x10)
    void OnHorizonHypertextEvent(const FHorizonDialogueHypertextResult& InResult);
    FHorizonDialogueMsgTextBlockOnHypertextPressedDelegate OnHypertextPressedDelegate; // 0x0160 (size: 0x10)
    void OnHorizonHypertextEvent(const FHorizonDialogueHypertextResult& InResult);
    FHorizonDialogueMsgTextBlockOnHypertextReleasedDelegate OnHypertextReleasedDelegate; // 0x0188 (size: 0x10)
    void OnHorizonHypertextEvent(const FHorizonDialogueHypertextResult& InResult);
    FHorizonDialogueMsgTextBlockOnHypertextHoveredDelegate OnHypertextHoveredDelegate; // 0x01B0 (size: 0x10)
    void OnHorizonHypertextEvent(const FHorizonDialogueHypertextResult& InResult);
    FHorizonDialogueMsgTextBlockOnHypertextUnhoveredDelegate OnHypertextUnhoveredDelegate; // 0x01D8 (size: 0x10)
    void OnHorizonHypertextEvent(const FHorizonDialogueHypertextResult& InResult);
    FHorizonDialogueMsgTextBlockOnDialogueMsgLoopFunction OnDialogueMsgLoopFunction;  // 0x0200 (size: 0x10)
    void OnHorizonDialogueMsgEvent();
    FHorizonDialogueMsgTextBlockOnDialogueMsgCompleteFunction OnDialogueMsgCompleteFunction; // 0x0228 (size: 0x10)
    void OnHorizonDialogueMsgEvent();
    FHorizonDialogueMsgTextBlockOnSetDialoguePageFunction OnSetDialoguePageFunction;  // 0x0250 (size: 0x10)
    void OnHorizonDialoguePageEvent(const FHorizonDialogueDialoguePageResult& InResult);
    FHorizonDialogueMsgTextBlockOnDialoguePageEndFunction OnDialoguePageEndFunction;  // 0x0278 (size: 0x10)
    void OnHorizonDialoguePageEvent(const FHorizonDialogueDialoguePageResult& InResult);
    FHorizonDialogueMsgTextBlockOnRebuildDialogueDelegate OnRebuildDialogueDelegate;  // 0x02A0 (size: 0x10)
    void OnHorizonDialogueMsgEvent();
    FHorizonDialogueMsgTextBlockOnCustomEventDelegate OnCustomEventDelegate;          // 0x02C8 (size: 0x10)
    void OnHorizonDialogueCustomEvent(FString InEventName, const FHorizonDialogueSegmentInfo& InSegInfo);
    FText Text;                                                                       // 0x02F0 (size: 0x18)
    EHorizonDialogueTextOverflowWarpMethod TextOverFlowWarpMethod;                    // 0x0308 (size: 0x1)
    float DialogueMsgSpeed;                                                           // 0x030C (size: 0x4)
    bool bIsStartTickDialogueMsg;                                                     // 0x0310 (size: 0x1)
    bool bIsRepeatDialogueMsg;                                                        // 0x0311 (size: 0x1)
    float RepeatDialogueMsgInterval;                                                  // 0x0314 (size: 0x4)
    bool bIsDialogueMsgText;                                                          // 0x0318 (size: 0x1)
    bool bIsAutoNextDialogueMsgPage;                                                  // 0x0319 (size: 0x1)
    float AutoNextDialogueMsgPageIntervalRate;                                        // 0x031C (size: 0x4)
    float AutoNextDialogueMsgPageIntervalMin;                                         // 0x0320 (size: 0x4)
    float AutoNextDialogueMsgPageIntervalMax;                                         // 0x0324 (size: 0x4)
    bool bIgnoreTimeDilation;                                                         // 0x0328 (size: 0x1)
    float CustomTimeDilation;                                                         // 0x032C (size: 0x4)
    TArray<class TSubclassOf<UHorizonDialogueStyleInfo>> StyleInfoClassList;          // 0x0330 (size: 0x10)
    TArray<FHorizonDialogueSegmentInfoStyle> SegmentStyleList;                        // 0x0340 (size: 0x10)
    bool bIsRichText;                                                                 // 0x0350 (size: 0x1)
    FSlateColor ColorAndOpacity;                                                      // 0x0358 (size: 0x28)
    FSlateFontInfo Font;                                                              // 0x0380 (size: 0x58)
    FVector2D ShadowOffset;                                                           // 0x03D8 (size: 0x8)
    FLinearColor ShadowColorAndOpacity;                                               // 0x03E0 (size: 0x10)
    TEnumAsByte<ETextJustify::Type> Justification;                                    // 0x03F0 (size: 0x1)
    FMargin LineMargin;                                                               // 0x03F4 (size: 0x10)
    TArray<class UHorizonDialogueStyleInfo*> StyleInfoList;                           // 0x0458 (size: 0x10)

    void StopDialogue();
    void StartDialogue();
    void SkipCurrentDialogueMsgPageTick();
    void SetTextAndRebuildDialogue(const FText& InText);
    void SetShadowOffset(FVector2D InShadowOffset);
    void SetShadowColorAndOpacity(FLinearColor InShadowColorAndOpacity);
    void SetOpacity(float InOpacity);
    void SetJustification(TEnumAsByte<ETextJustify::Type> InJustification);
    void SetIsStartTickDialogueMsg(bool B);
    void SetIsRepeatDialogueMsg(bool B);
    void SetIsDialogueMsgText(bool B);
    void SetIsAutoNextDialogueMsgPage(bool B);
    void SetFontSize(int32 FontSize);
    void SetFont(FSlateFontInfo InFontInfo);
    void SetDialogueMsgPage(int32 Page);
    void SetColorAndOpacity(FSlateColor InColorAndOpacity);
    void SetAutoNextDialogueMsgPageIntervalRate(float InAutoNextDialogueMsgPageIntervalRate);
    void ResumeDialogue();
    void RequestRebuildDialogue();
    void PauseDialogue();
    void OnHorizonHypertextEvent__DelegateSignature(const FHorizonDialogueHypertextResult& InResult);
    void OnHorizonDialoguePageEvent__DelegateSignature(const FHorizonDialogueDialoguePageResult& InResult);
    void OnHorizonDialogueMsgEvent__DelegateSignature();
    void OnHorizonDialogueCustomEvent__DelegateSignature(FString InEventName, const FHorizonDialogueSegmentInfo& InSegInfo);
    void NextDialogueMsgPage();
    bool IsDialogueMsgPageEnd();
    bool IsDialogueMsgCompleted();
    int32 GetTextLength();
    FText GetText();
    FText GetPageTextByIndex(int32 PageIndex);
    TEnumAsByte<ETextJustify::Type> GetJustification();
    int32 GetCurrentPageTextLength();
    int32 GetCurrentPageIndex();
}; // Size: 0x478

class UHorizonDialogueStyleInfo : public UObject
{
    TArray<FHorizonDialogueSegmentInfoStyle> SegmentStyleList;                        // 0x0028 (size: 0x10)

}; // Size: 0x38

class UHorizonFileSystem : public UObject
{

    class UObject* LoadUAsset(FString packageFilePath);
    class UTexture2D* LoadTexture2D(FString packageFilePath, int32& OutWidth, int32& OutHeight);
    class USoundBase* LoadSound(FString packageFilePath);
    class UMaterial* LoadMaterial(FString packageFilePath);
    class UFont* LoadFont(FString packageFilePath);
    class UHorizonFileSystem* GetInstance();
    void DestroyInstance();
    void CreateDirectoryRecursively(FString FolderToMake);
}; // Size: 0x38

class UHorizonImage : public UImage
{
    FBox2D UVRegion;                                                                  // 0x0210 (size: 0x14)

}; // Size: 0x228

class UHorizonUserWidget : public UUserWidget
{
}; // Size: 0x260

class UHorizonWidgetFunctionLibrary : public UBlueprintFunctionLibrary
{

    class UWidget* SetWidgetVisibility(class UUserWidget* UserWidget, FName WidgetName, ESlateVisibility eVisiblity);
    class UWidget* GetWidgetFromNameRecursively(class UUserWidget* pUserWidget, const FName& InWidgetName);
    class UWidgetAnimation* GetUserWidgetAnimation(class UUserWidget* pUserWidget, const FName& animeName);
    class UCanvasPanelSlot* GetParentCanvasPanelSlot(class UWidget* pWidget);
}; // Size: 0x28

class UIgnitionAnimatedListWidget : public UIgnitionWidget
{
    TSubclassOf<class UIgnitionButtonUserWidget> ButtonClass;                         // 0x0288 (size: 0x8)
    int32 PivotIndex;                                                                 // 0x0290 (size: 0x4)
    bool bEnableReverseAnimation;                                                     // 0x0294 (size: 0x1)
    bool bIsCircular;                                                                 // 0x0295 (size: 0x1)
    TArray<FKey> NextKeys;                                                            // 0x0298 (size: 0x10)
    TArray<FKey> PreviousKeys;                                                        // 0x02A8 (size: 0x10)
    TSubclassOf<class UIgnitionFiller> FillerClass;                                   // 0x02B8 (size: 0x8)
    TSubclassOf<class UIgnitionListModel> ListModelClass;                             // 0x02C0 (size: 0x8)
    class UIgnitionArrowButton* PreviousButton;                                       // 0x02C8 (size: 0x8)
    class UIgnitionArrowButton* NextButton;                                           // 0x02D0 (size: 0x8)
    FIgnitionAnimatedListWidgetOnItemChangePreview OnItemChangePreview;               // 0x02D8 (size: 0x10)
    void OnItemChange(class UIgnitionListModel* Model);
    FIgnitionAnimatedListWidgetOnItemChanged OnItemChanged;                           // 0x02E8 (size: 0x10)
    void OnItemChange(class UIgnitionListModel* Model);
    FIgnitionAnimatedListWidgetOnModelBuilt OnModelBuilt;                             // 0x02F8 (size: 0x10)
    void OnItemChange(class UIgnitionListModel* Model);
    TArray<class UIgnitionButtonUserWidget*> Buttons;                                 // 0x0308 (size: 0x10)
    class UIgnitionFiller* Filler;                                                    // 0x0318 (size: 0x8)
    class UIgnitionListModel* Model;                                                  // 0x0320 (size: 0x8)
    bool bIgnoreUserFocus;                                                            // 0x0388 (size: 0x1)

    void SetPrevAnimation(class UWidgetAnimation* InAnim, float InStartAtTime, int32 InNumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> InPlayMode, float InPlaybackSpeed);
    void SetNextAnimation(class UWidgetAnimation* InAnim, float InStartAtTime, int32 InNumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> InPlayMode, float InPlaybackSpeed);
    void SetAnimation(class UUserWidget* InAnimatedWidget, class UWidgetAnimation* InAnimNext, class UWidgetAnimation* InAnimPrev, class UWidgetAnimation* InAnimIdle);
    TArray<class UIgnitionButtonUserWidget*> RetrieveScrollButtonsRef();
    class UIgnitionArrowButton* RetrievePreviousArrowButtonRef();
    class UIgnitionArrowButton* RetrieveNextArrowButtonRef();
    void HandleButtonClicked(class UIgnitionButtonUserWidget* InButtonWidget);
    void HandleAnimationFinished();
    class UIgnitionListModel* GetModel();
    class UIgnitionFiller* GetFiller();
    void FillData();
    void CreateListModel(TSubclassOf<class UIgnitionListModel> InClass);
    void CreateButtonFiller(TSubclassOf<class UIgnitionFiller> InClass);
}; // Size: 0x390

class UIgnitionArrowButton : public UIgnitionButtonUserWidget
{

    void AnimateBlink();
}; // Size: 0x6A8

class UIgnitionAutomaticScrollBox : public UScrollBox
{
    FIgnitionAutomaticScrollBoxOnScrollBoxEndReachedEvent OnScrollBoxEndReachedEvent; // 0x0890 (size: 0x10)
    void IgnitionAutomaticScrollBoxEndEvent();
    float m_ScrollEnd;                                                                // 0x08A0 (size: 0x4)
    float m_CurrentScrollOffset;                                                      // 0x08A4 (size: 0x4)
    float m_StartDelayCounter;                                                        // 0x08A8 (size: 0x4)
    float m_EndDelayCounter;                                                          // 0x08AC (size: 0x4)
    bool bIsScrollingDown;                                                            // 0x08B0 (size: 0x1)
    bool bIsReady;                                                                    // 0x08B1 (size: 0x1)
    bool bNeedToScroll;                                                               // 0x08B2 (size: 0x1)
    float DelayAtStart;                                                               // 0x08B4 (size: 0x4)
    float DelayAtEnd;                                                                 // 0x08B8 (size: 0x4)
    float ScrollingSpeed;                                                             // 0x08BC (size: 0x4)
    bool bScrollOnlyDown;                                                             // 0x08C0 (size: 0x1)
    bool bScrollOnlyOnce;                                                             // 0x08C1 (size: 0x1)

    void ResetScroll();
    bool NeedToScroll();
    bool IsReady();
}; // Size: 0x8C8

class UIgnitionBackground : public UIgnitionWidget
{

    void Close();
}; // Size: 0x288

class UIgnitionBaseContainerLogic : public UIgnitionWorldObject
{
    EContainerMode Mode;                                                              // 0x0028 (size: 0x1)
    FIgnitionBaseContainerLogicOnUpdateMinimumLimit OnUpdateMinimumLimit;             // 0x0030 (size: 0x10)
    void OnUpdateMinimumLimit(bool AtLimit);
    FIgnitionBaseContainerLogicOnUpdateMaximumLimit OnUpdateMaximumLimit;             // 0x0040 (size: 0x10)
    void OnUpdateMaximumLimit(bool AtLimit);
    FIgnitionBaseContainerLogicOnDecrease OnDecrease;                                 // 0x0050 (size: 0x10)
    void OnDecrease();
    FIgnitionBaseContainerLogicOnIncrease OnIncrease;                                 // 0x0060 (size: 0x10)
    void OnIncrease();
    FIgnitionBaseContainerLogicOnIndexChanged OnIndexChanged;                         // 0x0070 (size: 0x10)
    void OnIndexChanged(int32 Index);
    int32 CurrentIndex;                                                               // 0x0080 (size: 0x4)
    bool MinimumLimit;                                                                // 0x0084 (size: 0x1)
    bool MaximumLimit;                                                                // 0x0085 (size: 0x1)

    void UpdateMinimumLimit(bool Input);
    void UpdateMaximumLimit(bool Input);
    bool SetFocusByKey(FName InKey);
    bool SetFocusAtIndex(int32 NewIndex);
    void RemoveItem(int32 Index);
    void RefreshItem(int32 Index);
    void Refresh();
    bool InitializeFocusAtIndex(int32 NewIndex);
    void Increase(int32 Num);
    int32 GetCurrentIndex();
    void FillItem(int32 Index);
    void Decrease(int32 Num);
    int32 CountItems();
    void ClearChildren();
}; // Size: 0x88

class UIgnitionButton : public UContentWidget
{
    FIgnitionButtonStyle WidgetStyle;                                                 // 0x0120 (size: 0x288)
    FLinearColor ColorAndOpacity;                                                     // 0x03A8 (size: 0x10)
    FLinearColor BackgroundColor;                                                     // 0x03B8 (size: 0x10)
    TEnumAsByte<EButtonClickMethod::Type> ClickMethod;                                // 0x03C8 (size: 0x1)
    TEnumAsByte<EButtonTouchMethod::Type> TouchMethod;                                // 0x03C9 (size: 0x1)
    TEnumAsByte<EButtonPressMethod::Type> PressMethod;                                // 0x03CA (size: 0x1)
    bool IsFocusable;                                                                 // 0x03CB (size: 0x1)
    bool FocusOnHover;                                                                // 0x03CC (size: 0x1)
    bool IsLocked;                                                                    // 0x03CD (size: 0x1)
    bool DoNotStealFocusOnClick;                                                      // 0x03CE (size: 0x1)
    FIgnitionButtonOnClicked OnClicked;                                               // 0x03D0 (size: 0x10)
    void OnIGNButtonClickedEvent(class UIgnitionButton* Button);
    FIgnitionButtonOnPressed OnPressed;                                               // 0x03E0 (size: 0x10)
    void OnIGNButtonPressedEvent(class UIgnitionButton* Button);
    FIgnitionButtonOnReleased OnReleased;                                             // 0x03F0 (size: 0x10)
    void OnIGNButtonReleasedEvent(class UIgnitionButton* Button);
    FIgnitionButtonOnHovered OnHovered;                                               // 0x0400 (size: 0x10)
    void OnIGNButtonHoverEvent(class UIgnitionButton* Button);
    FIgnitionButtonOnUnhovered OnUnhovered;                                           // 0x0410 (size: 0x10)
    void OnIGNButtonHoverEvent(class UIgnitionButton* Button);
    FIgnitionButtonOnFocusReceived OnFocusReceived;                                   // 0x0420 (size: 0x10)
    void OnIGNButtonFocusEvent(class UIgnitionButton* Button);
    FIgnitionButtonOnFocusLost OnFocusLost;                                           // 0x0430 (size: 0x10)
    void OnIGNButtonFocusEvent(class UIgnitionButton* Button);

    void SetTouchMethod(TEnumAsByte<EButtonTouchMethod::Type> InTouchMethod);
    void SetStyle(const FIgnitionButtonStyle& InStyle);
    void SetPressMethod(TEnumAsByte<EButtonPressMethod::Type> InPressMethod);
    void SetLocked(bool bIsLocked);
    void SetIsFocusable(const bool InIsFocusable);
    void SetColorAndOpacity(FLinearColor InColorAndOpacity);
    void SetClickMethod(TEnumAsByte<EButtonClickMethod::Type> InClickMethod);
    void SetBackgroundColor(FLinearColor InBackgroundColor);
    bool IsPressed();
}; // Size: 0x450

class UIgnitionButtonScroll : public UIgnitionButtonUserWidget
{
}; // Size: 0x6A8

class UIgnitionButtonUserWidget : public UIgnitionFocusableWidget
{
    FButtonConfiguration ButtonConfiguration;                                         // 0x02B0 (size: 0x340)
    FIgnitionButtonUserWidgetOnButtonClicked OnButtonClicked;                         // 0x05F0 (size: 0x10)
    void OnButtonUserWidgetDelegate(class UIgnitionButtonUserWidget* Button);
    FIgnitionButtonUserWidgetOnButtonPressed OnButtonPressed;                         // 0x0600 (size: 0x10)
    void OnButtonUserWidgetDelegate(class UIgnitionButtonUserWidget* Button);
    FIgnitionButtonUserWidgetOnButtonReleased OnButtonReleased;                       // 0x0610 (size: 0x10)
    void OnButtonUserWidgetDelegate(class UIgnitionButtonUserWidget* Button);
    FIgnitionButtonUserWidgetOnButtonHovered OnButtonHovered;                         // 0x0620 (size: 0x10)
    void OnButtonUserWidgetDelegate(class UIgnitionButtonUserWidget* Button);
    FIgnitionButtonUserWidgetOnButtonUnhovered OnButtonUnhovered;                     // 0x0630 (size: 0x10)
    void OnButtonUserWidgetDelegate(class UIgnitionButtonUserWidget* Button);
    FIgnitionButtonUserWidgetOnButtonFocused OnButtonFocused;                         // 0x0640 (size: 0x10)
    void OnButtonUserWidgetFocusDelegate(class UIgnitionButtonUserWidget* Button, bool HasFocus);
    FIgnitionButtonUserWidgetOnButtonUnfocused OnButtonUnfocused;                     // 0x0650 (size: 0x10)
    void OnButtonUserWidgetFocusDelegate(class UIgnitionButtonUserWidget* Button, bool HasFocus);
    class UIgnitionButton* LogicButton;                                               // 0x0660 (size: 0x8)
    class UIgnitionTextBlock* LogicText;                                              // 0x0668 (size: 0x8)

    void SetTextSize(const int32 ButtonTextSize);
    void SetTextJustification(TEnumAsByte<ETextJustify::Type> TextJustification);
    void SetTextCase(const ETextCase& InTextCase);
    void SetText(const FText& ButtonText);
    void SetStyle(const FIgnitionButtonStyle& ButtonStyle);
    void SetParameter(FName ButtonParameter);
    void SetOnFocusLostAnimation(class UWidgetAnimation* InAnimOnFocusLost, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed);
    void SetOnFocusedAnimation(class UWidgetAnimation* InAnimOnFocused, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed);
    void SetLocalizeText(bool isLocalizeButtonText);
    void SetIsLocked(bool isButtonLocked);
    void SetHighlight();
    void SetFocusAnimation(class UUserWidget* InAnimatedWidget, class UWidgetAnimation* InAnimOnFocused, class UWidgetAnimation* InAnimOnFocusLost);
    void SetEnable(bool isButtonEnable);
    void SetAction(FName ButtonAction);
    void OnButtonUnhover(class UIgnitionButton* Button);
    void OnButtonRelease(class UIgnitionButton* Button);
    void OnButtonPress(class UIgnitionButton* Button);
    void OnButtonHover(class UIgnitionButton* Button);
    void OnButtonFocusReceive(class UIgnitionButton* Button);
    void OnButtonFocusLost(class UIgnitionButton* Button);
    void OnButtonClick(class UIgnitionButton* Button);
    void InvalidateText();
    void InitializeButton(class UIgnitionButton* InstancedButton, class UIgnitionTextBlock* InstancedLogicText);
    class UIgnitionButton* GetLogicButton();
    void DynamicSetButtonConfiguration(const FButtonConfiguration& InButtonConfiguration);
    void ClearHighlight();
}; // Size: 0x6A8

class UIgnitionButtonWidgetStyle : public USlateWidgetStyleContainerBase
{
    FIgnitionButtonStyle IgnitionButtonStyle;                                         // 0x0030 (size: 0x288)

}; // Size: 0x2B8

class UIgnitionDialog : public UIgnitionWidget
{
    FIgnitionDialogOnDialogButtonClicked OnDialogButtonClicked;                       // 0x0288 (size: 0x10)
    void OnIGNButtonUserWidgetClickedEvent(EIgnitionDialogResponse Response);
    FIgnitionDialogConfiguration DialogConfiguration;                                 // 0x0298 (size: 0x18)
    int32 DialogPriority;                                                             // 0x02B0 (size: 0x4)
    class UDataTable* DialogDataTable;                                                // 0x02B8 (size: 0x8)
    bool bAutoCloseDialog;                                                            // 0x02C0 (size: 0x1)
    FName DialogID;                                                                   // 0x02C4 (size: 0x8)
    class UIgnitionTextBlock* DialogLogicText;                                        // 0x02D0 (size: 0x8)
    class UPanelWidget* DialogButtonContainer;                                        // 0x02D8 (size: 0x8)
    TSubclassOf<class UIgnitionButtonUserWidget> DialogLogicButton;                   // 0x02E0 (size: 0x8)
    TMap<class UIgnitionButtonUserWidget*, class EIgnitionDialogResponse> DialogButtonResponseMap; // 0x02E8 (size: 0x50)
    FIgnitionDialogTextConfiguration DialogTextConfiguration;                         // 0x0338 (size: 0x58)

    void SetDialogTextLocalized(bool LocalizeText);
    void SetDialogMessageArgument(FString ArgumentName, const FText& ArgumentValue);
    void SetDialogMessage(const FText& Text);
    void OnDialogButtonClick(class UIgnitionButtonUserWidget* Button);
    bool IsInteractive();
    void InitDialog(class UIgnitionTextBlock* InstancedLogicText, class UPanelWidget* DialogButtonContainer, TSubclassOf<class UIgnitionButtonUserWidget> IgnitionButtonUserWidget);
    FText GetButtonTextFromResponseType(EIgnitionDialogResponse Response);
    TArray<class UIgnitionButtonUserWidget*> GetButtonList();
    class UIgnitionDialog* CreateIgnitionDialog(class APlayerController* OwningPlayer, int32 InDialogPriority, const FName& InDialogID, const FIgnitionDialogConfiguration& InDialogConfiguration, TSubclassOf<class UIgnitionDialog> DialogClass);
    void Close();
    void AddButton(EIgnitionDialogResponse ButtonResponse);
}; // Size: 0x3D0

class UIgnitionDialogueMsgTextBlock : public UHorizonDialogueMsgTextBlock
{
    bool localizedText;                                                               // 0x0478 (size: 0x1)
    FString Suffix;                                                                   // 0x0480 (size: 0x10)
    ETextCase TextCase;                                                               // 0x0490 (size: 0x1)
    TArray<class UIgnitionTextDecorator*> TextDecorators;                             // 0x0498 (size: 0x10)

}; // Size: 0x4F8

class UIgnitionErrorDialog : public UIgnitionDialog
{

    void SetErrorData(const FIgnitionErrorDialogData& ErrorData);
}; // Size: 0x3D0

class UIgnitionFiller : public UIgnitionWorldObject
{
}; // Size: 0x30

class UIgnitionFocusableWidget : public UIgnitionWidget
{
    bool InitializationCompleted;                                                     // 0x0288 (size: 0x1)
    FIgnitionFocusableWidgetOnWidgetFocusReceived OnWidgetFocusReceived;              // 0x0290 (size: 0x10)
    void OnFocusReceived(const class UIgnitionFocusableWidget* FocusableWidget);
    FIgnitionFocusableWidgetOnWidgetFocusLost OnWidgetFocusLost;                      // 0x02A0 (size: 0x10)
    void OnFocusLost(const class UIgnitionFocusableWidget* FocusableWidget);

    void OnFocusReceivedEvent(bool WidgetInitialized);
    void OnFocusLostEvent(bool WidgetInitialized);
    void InitializeWidget();
}; // Size: 0x2B0

class UIgnitionGameViewportClient : public UGameViewportClient
{
    TArray<FViewportLayer> Layers;                                                    // 0x03B0 (size: 0x10)
    class UEnum* LayerTypeEnumInfo;                                                   // 0x03C0 (size: 0x8)
    TArray<FLayerConfig> CustomLayerConfigs;                                          // 0x03C8 (size: 0x10)
    class UIgnitionWidget* LoadingScreenUMGWidget;                                    // 0x03D8 (size: 0x8)
    TMap<class FName, class UWidgetComponent*> RegisteredWidgetComponents;            // 0x03E0 (size: 0x50)
    bool UseCustomStreamingPauseHandlers;                                             // 0x0430 (size: 0x1)
    bool EnableSlateAppWidgets3DHack;                                                 // 0x0431 (size: 0x1)
    bool ClearNavigationHistoryOnLoading;                                             // 0x0432 (size: 0x1)

}; // Size: 0x550

class UIgnitionIncrementingText : public UIgnitionWidget
{
    FIgnitionIncrementingTextOnTextIncrementCompleted OnTextIncrementCompleted;       // 0x0288 (size: 0x10)
    void OnTextIncrementCompleted();
    FIgnitionIncrementingTextOnTextIncrementStart OnTextIncrementStart;               // 0x0298 (size: 0x10)
    void OnTextIncrementStarted();
    float AnimationCompleteTime;                                                      // 0x02A8 (size: 0x4)
    TEnumAsByte<ERoundingMode> RoundingMode;                                          // 0x02AC (size: 0x1)
    bool AlwaysSign;                                                                  // 0x02AD (size: 0x1)
    bool UseGrouping;                                                                 // 0x02AE (size: 0x1)
    float MinimumIntegralDigits;                                                      // 0x02B0 (size: 0x4)
    float MaximumIntegralDigits;                                                      // 0x02B4 (size: 0x4)
    float MinimumFractionalDigits;                                                    // 0x02B8 (size: 0x4)
    float MaximumFractionalDigits;                                                    // 0x02BC (size: 0x4)
    float CurrentValue;                                                               // 0x02C0 (size: 0x4)
    float TargetValue;                                                                // 0x02C4 (size: 0x4)
    class UTextBlock* ValueTextRef;                                                   // 0x02C8 (size: 0x8)

    void UpdateValue(float InValue);
    void SetValue(float InValue);
    void OnStartTextIncrement();
    void OnCompleteTextIncrement();
    void InitializeIgnitionIncrementingText(class UTextBlock*& InValueText);
    void AnimateToValue(float InValue, float StartingValue);
}; // Size: 0x2D8

class UIgnitionLineRendererWidget : public UIgnitionWidget
{
    TArray<FIgnitionRenderedLine2D> Lines;                                            // 0x0288 (size: 0x10)
    TArray<FIgnitionRenderedText> Texts;                                              // 0x0298 (size: 0x10)
    TArray<FIgnitionRenderedBox> Boxes;                                               // 0x02A8 (size: 0x10)

    void ClearTexts();
    void ClearLines();
    void ClearBoxes();
    void Clear();
    void AddText(FText Text, FVector2D Position, class UFont* Font, int32 FontSize, FName FontTypeFace, FLinearColor Tint);
    void AddLine(FVector2D PositionA, FVector2D PositionB, FLinearColor Tint, bool AntiAlias);
    void AddBox(FVector2D Position, FVector2D Size, class USlateBrushAsset* Brush, FLinearColor Tint);
}; // Size: 0x2B8

class UIgnitionListModel : public UIgnitionWorldObject
{
    FIgnitionListModelOnItemModelsChanged OnItemModelsChanged;                        // 0x0028 (size: 0x10)
    void OnItemModelChangedDelegate();
    FIgnitionListModelOnCurrentIndexChanged OnCurrentIndexChanged;                    // 0x0038 (size: 0x10)
    void OnItemModelChangedDelegate();
    TArray<class UItemModel*> Items;                                                  // 0x0048 (size: 0x10)

    void SetCurrentItemIndex(int32 Index, bool bFireEvent);
    int32 GetCurrentItemIndex();
    class UItemModel* GetCurrentItem();
}; // Size: 0x60

class UIgnitionLoadingScreen : public UIgnitionPage
{
}; // Size: 0x2B8

class UIgnitionOverlay : public UIgnitionWidget
{

    void Close();
}; // Size: 0x288

class UIgnitionPage : public UIgnitionWidget
{
    bool AddFocusPanel;                                                               // 0x0288 (size: 0x1)
    FName NavigationHistoryName;                                                      // 0x028C (size: 0x8)
    class UNavigationHistoryHelper* NavigationHistoryHelper;                          // 0x0298 (size: 0x8)

    void UnregisterHistoryPanel();
    bool RestoreHistoryFocus();
    void RegisterHistoryPanel(class UWidget* PanelWidget, int32 DefaultStartIndex);
    void OnPageTransitionCompleted();
    class UWidgetAnimation* GetExitAnimation();
    class UWidgetAnimation* GetEnterAnimation();
    void ClearNavigationHistory();
}; // Size: 0x2B8

class UIgnitionPage3D : public UIgnitionPage
{
    bool EnableWidget3DPanels;                                                        // 0x02B8 (size: 0x1)

}; // Size: 0x2C0

class UIgnitionPlayCutsceneWidget : public UIgnitionWidget
{
    class UMediaPlayer* MovieMediaPlayer;                                             // 0x0288 (size: 0x8)
    class USoundWave* MovieSoundWave;                                                 // 0x0290 (size: 0x8)
    class UMaterial* MovieMaterial;                                                   // 0x0298 (size: 0x8)
    class UMediaSource* MovieMediaSource;                                             // 0x02A0 (size: 0x8)
    FString MovieMediaName;                                                           // 0x02A8 (size: 0x10)
    bool isSkippable;                                                                 // 0x02B8 (size: 0x1)
    bool EnableListenInput;                                                           // 0x02B9 (size: 0x1)
    bool DestroyAfterMovieEnded;                                                      // 0x02BA (size: 0x1)
    bool Looped;                                                                      // 0x02BB (size: 0x1)
    FIgnitionPlayCutsceneWidgetOnCutsceneEnded OnCutsceneEnded;                       // 0x02C0 (size: 0x10)
    void OnCutsceneEnded();
    bool IsEnablePauseWhenSuspended;                                                  // 0x02D0 (size: 0x1)
    class UAudioComponent* MovieSoundComponent;                                       // 0x02D8 (size: 0x8)
    class UMediaSoundComponent* MovieMediaSoundComponent;                             // 0x02E0 (size: 0x8)
    class AActor* MediaSoundActor;                                                    // 0x02E8 (size: 0x8)

    void Skip();
    void Resume();
    void PlayDefaultCutscene(const bool InPlayAudioFromVideo);
    void PlayCutscene(class USoundWave* InSoundWave, FString InMovieName, const bool InSkippable, bool InPlayAudio);
    void Play();
    void Pause();
    void OnEndReached();
    void MediaOpened(FString URL);
    void EndReached();
}; // Size: 0x300

class UIgnitionProgressBarWithIncrement : public UIgnitionWidget
{
    FIgnitionProgressBarWithIncrementAnimationEndedEvent AnimationEndedEvent;         // 0x0288 (size: 0x10)
    void OnAnimationEnded();
    FIgnitionProgressBarWithIncrementBarFilledEvent BarFilledEvent;                   // 0x0298 (size: 0x10)
    void OnBarFilled();
    class UIgnitionSegmentedBarChart* SegmentedBar;                                   // 0x02A8 (size: 0x8)

    void SetupProgressBarWithIncrement(float InMinValue, float InMaxValue, float InValue, float InIncrement);
    void OnBarFilled();
    void OnBarAnimationFinished();
    void NotifyBarAnimationEnded();
    void AnimateBar(float InMinValue, float InMaxValue, float InValue, float InIncrement);
}; // Size: 0x2C0

class UIgnitionRepeatedProgressBar : public UIgnitionProgressBarWithIncrement
{

    void SetupRepeatedProgressBar(float InOldValue, float InNewValue, TArray<float> InValueLevels);
    void OnRepeatedAnimationFinished();
}; // Size: 0x2E0

class UIgnitionRichTextBlock : public URichTextBlock
{
    bool localizedText;                                                               // 0x0678 (size: 0x1)

    void InvalidateTextBlockLayoutAndVolatility();
    FText GetUnresolvedText();
    FText GetResolvedText();
    TEnumAsByte<ETextJustify::Type> GetJustification();
    void ClearArguments();
    void AddArgument(FString ArgumentName, FText ArgumentValue);
}; // Size: 0x6D0

class UIgnitionScrollListBaseLogic : public UIgnitionBaseContainerLogic
{
    FIgnitionScrollListBaseLogicOnItemFocused OnItemFocused;                          // 0x0088 (size: 0x10)
    void OnButtonFocused(int32 Index);
    FIgnitionScrollListBaseLogicOnItemClicked OnItemClicked;                          // 0x0098 (size: 0x10)
    void OnButtonClicked(int32 Index);
    TSubclassOf<class UIgnitionButtonUserWidget> ButtonScrollClass;                   // 0x00A8 (size: 0x8)
    bool RecycleWidgets;                                                              // 0x00B0 (size: 0x1)
    bool UseDefaultScroll;                                                            // 0x00B1 (size: 0x1)
    bool OverrideSetFocusDestination;                                                 // 0x00B2 (size: 0x1)
    EDescendantScrollDestination NavigationDestination;                               // 0x00B3 (size: 0x1)
    class UScrollBox* ScrollBox;                                                      // 0x00B8 (size: 0x8)
    class UIgnitionArrowButton* DecreaseButton;                                       // 0x00C0 (size: 0x8)
    class UIgnitionArrowButton* IncreaseButton;                                       // 0x00C8 (size: 0x8)
    TArray<class UItemModel*> Elements;                                               // 0x00D0 (size: 0x10)
    TScriptInterface<class IListModelFillerInterface> ButtonFiller;                   // 0x00E0 (size: 0x10)
    bool SupportHighlight;                                                            // 0x00F0 (size: 0x1)
    TArray<class UIgnitionButtonUserWidget*> RecycleBin;                              // 0x00F8 (size: 0x10)

    void SetupElements(const TArray<class UItemModel*>& InElements, TScriptInterface<class IListModelFillerInterface> InButtonFiller);
    void SetFocusAtChild(int32 Index, bool Animate);
    void ResetElements();
    void InitializeScrollList(class UScrollBox* InScrollBox, class UIgnitionArrowButton* InDecreaseButton, class UIgnitionArrowButton* InIncreaseButton);
    void IncreaseButtonClicked(class UIgnitionButtonUserWidget* Button);
    void HighlightChildAtIndex(int32 NewIndex);
    void HighlightChildAt(int32 Index, bool ScrollToIndex, bool Animate);
    FName GetKeyByIndex(int32 Index);
    int32 GetIndexByKey(FName InKey);
    class UIgnitionButtonUserWidget* GetCurrentItem();
    void FreeScrollList();
    void FocusedButton(class UIgnitionButtonUserWidget* Button, bool HasFocus);
    bool DoesSupportHighlight();
    void DecreaseButtonClicked(class UIgnitionButtonUserWidget* Button);
    void ClickedButton(class UIgnitionButtonUserWidget* Button);
    void ButtonClicked(int32 Index);
    void BlinkIncreaseButton();
    void BlinkDecreaseButton();
}; // Size: 0x108

class UIgnitionScrollListLogic : public UIgnitionScrollListBaseLogic
{
}; // Size: 0x108

class UIgnitionScrollListPaginatedLogic : public UIgnitionScrollListBaseLogic
{
    int32 TotalNumberOfPages;                                                         // 0x0108 (size: 0x4)
    int32 MaxElementsInPage;                                                          // 0x010C (size: 0x4)

    int32 GetCurrentIndexInPage(int32 Index);
    int32 CalculatePageNumber(int32 Index);
}; // Size: 0x110

class UIgnitionScrollListView : public UIgnitionWidget
{
    TSubclassOf<class UIgnitionScrollListBaseLogic> ScrollListType;                   // 0x0288 (size: 0x8)
    EContainerMode Mode;                                                              // 0x0290 (size: 0x1)
    FIgnitionScrollListViewOnItemFocused OnItemFocused;                               // 0x0298 (size: 0x10)
    void OnButtonFocused(int32 Index);
    FIgnitionScrollListViewOnItemClicked OnItemClicked;                               // 0x02A8 (size: 0x10)
    void OnButtonClicked(int32 Index);
    FIgnitionScrollListViewOnSelectionChanged OnSelectionChanged;                     // 0x02B8 (size: 0x10)
    void OnIndexChanged(int32 Index);
    class UIgnitionScrollListBaseLogic* Controller;                                   // 0x02C8 (size: 0x8)
    class UScrollBox* ButtonContainer;                                                // 0x02D0 (size: 0x8)
    class UIgnitionArrowButton* PreviousButton;                                       // 0x02D8 (size: 0x8)
    class UIgnitionArrowButton* NextButton;                                           // 0x02E0 (size: 0x8)
    bool ManualNavigation;                                                            // 0x02E8 (size: 0x1)
    float InitialTimeBeforeNextScroll;                                                // 0x02EC (size: 0x4)
    float TimeMultiplierPerFrame;                                                     // 0x02F0 (size: 0x4)
    float MinTimeBeforeNextScroll;                                                    // 0x02F4 (size: 0x4)
    int32 MaxElementsToScroll;                                                        // 0x02F8 (size: 0x4)

    void UpdateMinimumLimit(bool AtLimit);
    void UpdateMaximumLimit(bool AtLimit);
    void UnbindEvents();
    void SetupElements(const TArray<class UItemModel*>& InElements, TScriptInterface<class IListModelFillerInterface> InButtonFiller);
    void SelectionChanged(int32 Index);
    void ResetElements();
    bool RemoveButtonAt(int32 Index);
    void RefreshItemAt(int32 Index);
    void PostSetupElements();
    void OnCurrentItemUnFocused(class UIgnitionButtonUserWidget* Button, bool Focused);
    void InitializeFocusAtIndex(int32 Index);
    void InitializeController();
    void HighlightChildAtIndex(int32 Index);
    void HandleButtonLimit(bool AtLimit, class UIgnitionArrowButton* Button);
    void GetScrollListAtomicItems(class UScrollBox*& InButtonContainer, class UIgnitionArrowButton*& InPreviousButton, class UIgnitionArrowButton*& InNextButton);
    FName GetKeyByIndex(int32 Index);
    int32 GetIndexByKey(FName InKey);
    int32 GetCurrentIndex();
    class UIgnitionScrollListBaseLogic* GetController();
    int32 GetButtonsNumber();
    class UIgnitionButtonUserWidget* GetButtonAt(int32 Index);
    void FlushNavigation();
    bool CreateButtonAt(int32 Index);
    void ButtonFocused(int32 Index);
    void ButtonClicked(int32 Index);
    void BindEvents();
}; // Size: 0x310

class UIgnitionSegmentedBarChart : public UIgnitionWidget
{
    TArray<float> Values;                                                             // 0x0288 (size: 0x10)
    class UHorizontalBox* HorizontalBox;                                              // 0x0298 (size: 0x8)

    void SetupSegmentedBarChart(TArray<float> InValues);
    void InitializeHorizontalBoxReference(class UHorizontalBox*& InHorizontalBox);
    void ClearValues();
}; // Size: 0x2A0

class UIgnitionSliderLogic : public UIgnitionBaseContainerLogic
{
    FIgnitionSliderLogicOnUpdateValue OnUpdateValue;                                  // 0x0088 (size: 0x10)
    void OnUpdateValue(float NewValue);
    class UIgnitionArrowButton* DecreaseButton;                                       // 0x00A0 (size: 0x8)
    class UIgnitionArrowButton* IncreaseButton;                                       // 0x00A8 (size: 0x8)
    FSliderConfiguration Configuration;                                               // 0x00B0 (size: 0x20)

    void SetValue(float InValue);
    void Setup(const FSliderConfiguration& InConfiguration);
    void SetStep(int32 InStep);
    void SetIsLocked(bool InIsLocked);
    void InitializeSwitch(class UIgnitionArrowButton* InDecreaseButton, class UIgnitionArrowButton* InIncreaseButton);
    void IncreaseButtonClicked(class UIgnitionButtonUserWidget* Button);
    float GetCurrentValue();
    int32 GetCurrentStep();
    void FreeSlider();
    void DecreaseButtonClicked(class UIgnitionButtonUserWidget* Button);
    void BlinkIncreaseButton();
    void BlinkDecreaseButton();
}; // Size: 0xD0

class UIgnitionSliderView : public UIgnitionFocusableWidget
{
    EContainerMode Mode;                                                              // 0x02B0 (size: 0x1)
    FSliderSound SliderSound;                                                         // 0x02B8 (size: 0x28)
    FIgnitionSliderViewOnUpdateSliderValue OnUpdateSliderValue;                       // 0x02E0 (size: 0x10)
    void OnUpdateSliderValue(class UIgnitionSliderView* SliderView, float Value);
    FText Title;                                                                      // 0x02F0 (size: 0x18)
    class UIgnitionSliderLogic* Controller;                                           // 0x0308 (size: 0x8)
    class UIgnitionArrowButton* PreviousButton;                                       // 0x0310 (size: 0x8)
    class UIgnitionArrowButton* NextButton;                                           // 0x0318 (size: 0x8)

    void UpdateMinimumLimit(bool AtLimit);
    void UpdateMaximumLimit(bool AtLimit);
    void UpdateGraphicItem();
    void UpdateCurrentValue(float NewValue);
    void UnbindEvents();
    void SetValue(float NewValue);
    void Setup(const FSliderConfiguration& InConfiguration);
    void SetTitle(const FText& Title);
    void SetSliderId(const FName& NewId);
    void SetLock(bool IsLocked);
    bool IsLocked();
    void InitializeController();
    void HandleButtonLimit(bool AtLimit, class UIgnitionArrowButton* Button);
    void GoToPreviousItem();
    void GoToNextItem();
    float GetValue();
    void GetScrollListAtomicItems(class UIgnitionArrowButton*& InPreviousButton, class UIgnitionArrowButton*& InNextButton);
    float GetPercentage();
    FName GetId();
    int32 GetCurrentStep();
    void BindEvents();
    bool AreValuesHidden();
}; // Size: 0x328

class UIgnitionSwitchLogic : public UIgnitionBaseContainerLogic
{
    FIgnitionSwitchLogicOnUpdateItem OnUpdateItem;                                    // 0x0088 (size: 0x10)
    void OnUpdateItem(const class UItemModel* SwitchElement);
    class UIgnitionButtonUserWidget* DecreaseButton;                                  // 0x0098 (size: 0x8)
    class UIgnitionButtonUserWidget* IncreaseButton;                                  // 0x00A0 (size: 0x8)
    TArray<class UItemModel*> Elements;                                               // 0x00A8 (size: 0x10)

    void UpdateCurrentItem(int32 NewIndex);
    void Setup(const TArray<class UItemModel*>& InElements);
    void InitializeSwitch(class UIgnitionButtonUserWidget* InDecreaseButton, class UIgnitionButtonUserWidget* InIncreaseButton);
    void IncreaseButtonClicked(class UIgnitionButtonUserWidget* Button);
    TArray<class UItemModel*> GetItemModels();
    bool GetCurrentItem(FName& CurrentItem);
    void FreeSwitch();
    void DecreaseButtonClicked(class UIgnitionButtonUserWidget* Button);
    void BlinkIncreaseButton();
    void BlinkDecreaseButton();
    void BindSwitch();
}; // Size: 0xC0

class UIgnitionSwitchView : public UIgnitionFocusableWidget
{
    FSwitchSound SwitchSound;                                                         // 0x02B0 (size: 0x28)
    FIgnitionSwitchViewOnUpdateSwitchItem OnUpdateSwitchItem;                         // 0x02D8 (size: 0x10)
    void OnUpdateSwitchItem(const class UIgnitionSwitchView* SwitchView, const FName& Key);
    EContainerMode Mode;                                                              // 0x02E8 (size: 0x1)
    class UIgnitionSwitchLogic* Controller;                                           // 0x02F0 (size: 0x8)
    class UIgnitionButtonUserWidget* PreviousButton;                                  // 0x02F8 (size: 0x8)
    class UIgnitionButtonUserWidget* NextButton;                                      // 0x0300 (size: 0x8)
    TScriptInterface<class IListModelFillerInterface> Filler;                         // 0x0308 (size: 0x10)

    void UpdateMinimumLimit(bool AtLimit);
    void UpdateMaximumLimit(bool AtLimit);
    void UpdateCurrentItem(const class UItemModel* SwitchElement);
    void UnbindEvents();
    void Setup(const TArray<class UItemModel*>& InElements, TScriptInterface<class IListModelFillerInterface> InSwitchFiller);
    void SetSwitchId(const FName& NewId);
    void SetMode(EContainerMode InMode);
    void SetLock(bool IsLocked);
    void SetLabelName(const FName& InLabelName);
    void SetFocusAt(const FName& SwitchItemKey);
    bool IsLocked();
    void InitializeFocusAtIndex(int32 Index);
    void InitializeController();
    void HandleButtonLimit(bool AtLimit, class UIgnitionButtonUserWidget* Button);
    void GoToPreviousItem();
    void GoToNextItem();
    void GetScrollListAtomicItems(class UIgnitionButtonUserWidget*& InPreviousButton, class UIgnitionButtonUserWidget*& InNextButton);
    EContainerMode GetMode();
    FName GetLabelName();
    FName GetId();
    FName GetCurrentValue();
    class UItemModel* GetCurrentItemModel();
    int32 GetCurrentIndex();
    void BindEvents();
}; // Size: 0x320

class UIgnitionSystemDialog : public UIgnitionDialog
{
}; // Size: 0x3D0

class UIgnitionTextBlock : public UTextBlock
{
    bool localizedText;                                                               // 0x02A8 (size: 0x1)
    FString Suffix;                                                                   // 0x02B0 (size: 0x10)
    ETextCase TextCase;                                                               // 0x02C0 (size: 0x1)
    TArray<class UIgnitionTextDecorator*> TextDecorators;                             // 0x02C8 (size: 0x10)

    void InvalidateTextBlockLayoutAndVolatility();
    FText GetUnresolvedText();
    FText GetResolvedText();
    TEnumAsByte<ETextJustify::Type> GetJustification();
    void ClearArguments();
    void AddArgument(FString ArgumentName, FText ArgumentValue);
}; // Size: 0x328

class UIgnitionTextDecorator : public UEmptyDataAsset
{

    FText GetDecoratedText(const FText& Text);
}; // Size: 0x30

class UIgnitionToggle : public UIgnitionButtonUserWidget
{
    FIgnitionToggleOnToggleChanged OnToggleChanged;                                   // 0x06A8 (size: 0x10)
    void OnToggleChangedDelegate(class UIgnitionToggle* Toggle, bool IsActive);
    bool InitActive;                                                                  // 0x06B8 (size: 0x1)

    void UpdateView();
    void ToggleActive();
    void SetActive();
    void OnToggleChange(bool IsActive);
    bool GetIsActive();
    void ClearActive();
}; // Size: 0x6C0

class UIgnitionToggleGroup : public UIgnitionWidget
{
    FIgnitionToggleGroupOnToggleActivated OnToggleActivated;                          // 0x0288 (size: 0x10)
    void ToggleActivationDelegate(class UIgnitionToggle* Toggle);
    FIgnitionToggleGroupOnToggleDeactivated OnToggleDeactivated;                      // 0x0298 (size: 0x10)
    void ToggleActivationDelegate(class UIgnitionToggle* Toggle);
    bool EnsureActiveToggle;                                                          // 0x02A8 (size: 0x1)

    void RemoveToggleWidget(class UIgnitionToggle* Toggle);
    void OnToggleChanged(class UIgnitionToggle* Toggle, bool IsActive);
    void OnDeactivateToggle(class UIgnitionToggle* Toggle);
    void OnActivateToggle(class UIgnitionToggle* Toggle);
    void InitializeToggles(class UPanelWidget* ToggleContainer, int32 ActiveToggleIndex);
    class UIgnitionToggle* GetActiveToggle();
    void ClearToggles();
    void AddToggleWidget(class UIgnitionToggle* Toggle);
}; // Size: 0x2C0

class UIgnitionToggleSwitchView : public UIgnitionSwitchView
{
    TArray<FName> RumbleKeys;                                                         // 0x0320 (size: 0x10)
    TArray<class UItemModel*> ItemModels;                                             // 0x0330 (size: 0x10)

    void SetupToggle(TScriptInterface<class IListModelFillerInterface> InSwitchFiller);
    TArray<class UItemModel*> GetItemModels();
}; // Size: 0x340

class UIgnitionUIAudioFunctionLibrary : public UBlueprintFunctionLibrary
{

    FIgnitionAudioUIEventHandle PlayAudio(FString InSourceId, FString InEventId, FString InContext);
}; // Size: 0x28

class UIgnitionUIFunctionLibrary : public UBlueprintFunctionLibrary
{

    void ShowOverlay(const class UObject* WorldContextObject, const FName LayerName, class UIgnitionOverlay* NewOverlay, const uint8 PlayerIndex, EScreenViewType ViewType);
    bool ShowGameDialog(const class UObject* WorldContextObject, class UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType);
    bool ShowErrorDialog(const class UObject* WorldContextObject, class UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType);
    bool ShowDialog(const class UObject* WorldContextObject, const FName LayerName, class UIgnitionDialog* NewDialog, const uint8 PlayerIndex, EScreenViewType ViewType);
    void ShowBackground(const class UObject* WorldContextObject, const FName LayerName, class UIgnitionBackground* NewBackground, const uint8 PlayerIndex, EScreenViewType ViewType);
    class UIgnitionPage* SelectPage(const class UObject* WorldContextObject, TSubclassOf<class UIgnitionPage> NewPage, const uint8 PlayerIndex, EScreenViewType ViewType);
    void HideOverlays(const class UObject* WorldContextObject, const uint8 PlayerIndex);
    void HideOverlay(const class UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    bool HideGameDialog(const class UObject* WorldContextObject, const uint8 PlayerIndex);
    bool HideErrorDialog(const class UObject* WorldContextObject, const uint8 PlayerIndex);
    bool HideDialog(const class UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    void HideBackground(const class UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    bool HasOpenedDialog(const class UObject* WorldContextObject, const uint8 PlayerIndex);
    class UIgnitionWidget* GetLayerContent(const class UObject* WorldContextObject, const FName LayerName, const uint8 PlayerIndex);
    class UIgnitionPage* GetCurrentPage(const class UObject* WorldContextObject, const uint8 PlayerIndex);
    void ClearPage(const class UObject* WorldContextObject, const uint8 PlayerIndex);
    void AddAsCurrentPage(const class UObject* WorldContextObject, class UIgnitionPage* Page);
}; // Size: 0x28

class UIgnitionUIWidgetComponent : public UWidgetComponent
{
    FName GameViewportRegistrationTag;                                                // 0x05B8 (size: 0x8)
    FLinearColor PreviewColorAndOpacity;                                              // 0x05C0 (size: 0x10)

}; // Size: 0x5D0

class UIgnitionWidget : public UUserWidget
{
    class UWidgetAnimation* PendingTransitionAnimation;                               // 0x0280 (size: 0x8)

    void ResumeListeningAction(bool PropagateToChildren);
    void PlayTransitionAnimation(class UWidgetAnimation* InAnimation, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> PlayMode, float PlaybackSpeed);
    void PauseListeningAction(bool PropagateToChildren);
    void OnTransitionFinished();
    void OnTransitionAnimationFinished(class UWidgetAnimation* Animation);
    TArray<class UWidget*> GetInnerWidgets(TSubclassOf<class UWidget> WidgetClass);
    void FirstFocus();
    void ExecuteAction(FString Action, FString Parameter);
    void EnableInteraction();
    void DisableInteraction();
    void BeginExit();
}; // Size: 0x288

class UIgnitionWidgetFiller : public UObject
{
    FIgnitionReflector PropertiesRedirector;                                          // 0x0028 (size: 0x10)
    class UIgnitionWidget* Widget;                                                    // 0x0038 (size: 0x8)

    bool Initialize(class UIgnitionWidget* InWidget);
    class UIgnitionWidget* GetTargetWidget();
    bool Fill();
}; // Size: 0x90

class UIntItemModel : public UItemModel
{
    int32 IntValue;                                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

class UItemModel : public UObject
{
    FName Key;                                                                        // 0x0028 (size: 0x8)

    class UItemModel* FindItemModelByKey(const TArray<class UItemModel*>& InItems, const FName& InKey);
}; // Size: 0x30

class UListModelHelper : public UIgnitionWorldObject
{
    TArray<class UItemModel*> ItemModels;                                             // 0x0030 (size: 0x10)

    bool InitItemModels();
    void GetItemModels(TArray<class UItemModel*>& OutItemModels);
    int32 GetItemCount();
}; // Size: 0x40

class UNavigationHistoryHelper : public UObject
{
    FName HistoryName;                                                                // 0x0028 (size: 0x8)
    int32 DefaultIndex;                                                               // 0x0030 (size: 0x4)
    TArray<class UIgnitionFocusableWidget*> Widgets;                                  // 0x0038 (size: 0x10)

    void UnregisterPanel();
    bool RestoreFocus();
    void RegisterPanel(FName NavigationHistoryName, class UWidget* ContainerWidget, int32 DefaultStartIndex);
    void OnWidgetFocusReceived(const class UIgnitionFocusableWidget* FocusableWidget);
    bool HasNavigationHistory();
    int32 GetNavigationHistory();
    void ClearNavigationHistory();
}; // Size: 0x48

class UPageHelper : public UIgnitionWorldObject
{

    void InitData();
}; // Size: 0x28

class USelectionDomainItem : public UItemModel
{
    bool CanBeFocused;                                                                // 0x0030 (size: 0x1)
    bool IsLocked;                                                                    // 0x0031 (size: 0x1)
    FName Tag;                                                                        // 0x0034 (size: 0x8)
    FName NavBarConf;                                                                 // 0x003C (size: 0x8)
    TMap<class FName, class FString> DetailValues;                                    // 0x0048 (size: 0x50)

    FString GetValueByColumnName(const FName InName);
}; // Size: 0x98

class UWidget3DPanel : public UContentWidget
{
    FName Tag3D;                                                                      // 0x0120 (size: 0x8)
    class UWidgetComponent* WidgetComponent;                                          // 0x0140 (size: 0x8)

}; // Size: 0x150

class UWidget3DPanelSlot : public UPanelSlot
{
}; // Size: 0x48

#endif
