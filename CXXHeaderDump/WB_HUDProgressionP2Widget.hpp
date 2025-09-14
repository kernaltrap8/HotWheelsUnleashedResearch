#ifndef UE4SS_SDK_WB_HUDProgressionP2Widget_HPP
#define UE4SS_SDK_WB_HUDProgressionP2Widget_HPP

class UWB_HUDProgressionP2Widget_C : public UHUDLapProgressionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02A8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TextLapCurrentNum;                                      // 0x02B8 (size: 0x8)

    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WB_HUDProgressionP2Widget(int32 EntryPoint);
}; // Size: 0x2C0

#endif
