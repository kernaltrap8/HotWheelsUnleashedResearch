#ifndef UE4SS_SDK_WB_WrongWayWidget_HPP
#define UE4SS_SDK_WB_WrongWayWidget_HPP

class UWB_WrongWayWidget_C : public UHUDWrongWayWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B8 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02C0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02C8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_WrongWayWidget(int32 EntryPoint);
}; // Size: 0x2D0

#endif
