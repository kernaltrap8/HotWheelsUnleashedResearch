#ifndef UE4SS_SDK_WB_UGCTagWidget_HPP
#define UE4SS_SDK_WB_UGCTagWidget_HPP

class UWB_UGCTagWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextTag;                                                // 0x0288 (size: 0x8)

    void SetTag(FText LocalizedTagText);
}; // Size: 0x290

#endif
