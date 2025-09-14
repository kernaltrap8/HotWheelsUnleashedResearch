#ifndef UE4SS_SDK_WB_CareerScrollPointWidget_HPP
#define UE4SS_SDK_WB_CareerScrollPointWidget_HPP

class UWB_CareerScrollPointWidget_C : public UIgnitionWidget
{
    class UWidgetAnimation* SelectedToDefault;                                        // 0x0288 (size: 0x8)
    class UWidgetAnimation* DefaultToSelected;                                        // 0x0290 (size: 0x8)
    bool Selected;                                                                    // 0x0298 (size: 0x1)

    void SetSelected(bool InSelected);
}; // Size: 0x299

#endif
