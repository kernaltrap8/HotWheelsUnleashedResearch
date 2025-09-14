#ifndef UE4SS_SDK_WB_OptionsDescriptionWidget_HPP
#define UE4SS_SDK_WB_OptionsDescriptionWidget_HPP

class UWB_OptionsDescriptionWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0290 (size: 0x8)
    class UImage* ImgGamma;                                                           // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* TextDescription;                                        // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* TextHeader;                                             // 0x02A8 (size: 0x8)

    void SetImage(class UTexture* NewImage);
    void SetTextVisibility(bool bVisibility);
    void SetImageVisibility(bool bVisibility);
    void SetText(FText DescriptionID);
    void Construct();
    void ExecuteUbergraph_WB_OptionsDescriptionWidget(int32 EntryPoint);
}; // Size: 0x2B0

#endif
