#ifndef UE4SS_SDK_WB_SplitScreenPlayerTagWidget_HPP
#define UE4SS_SDK_WB_SplitScreenPlayerTagWidget_HPP

class UWB_SplitScreenPlayerTagWidget_C : public UIgnitionWidget
{
    class UIgnitionTextBlock* TextPlayerTagTitle;                                     // 0x0288 (size: 0x8)

    void SetPlayerText(int32 InPlayerNum);
}; // Size: 0x290

#endif
