#ifndef UE4SS_SDK_WB_LikeWidget_HPP
#define UE4SS_SDK_WB_LikeWidget_HPP

class UWB_LikeWidget_C : public UIgnitionWidget
{
    class UWidgetAnimation* UnselectedAnimation;                                      // 0x0288 (size: 0x8)
    class UWidgetAnimation* SelectedAnimation;                                        // 0x0290 (size: 0x8)
    class UIgnitionTextBlock* TextLikesNum;                                           // 0x0298 (size: 0x8)

    void SetLikesNum(int32 LikesNum);
}; // Size: 0x2A0

#endif
