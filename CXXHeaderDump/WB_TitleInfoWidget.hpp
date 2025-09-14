#ifndef UE4SS_SDK_WB_TitleInfoWidget_HPP
#define UE4SS_SDK_WB_TitleInfoWidget_HPP

class UWB_TitleInfoWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextTitleInfo;                                          // 0x0288 (size: 0x8)

    void SetText(FText TextID);
}; // Size: 0x290

#endif
