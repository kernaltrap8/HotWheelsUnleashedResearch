#ifndef UE4SS_SDK_WB_HUDProgressionWidget_HPP
#define UE4SS_SDK_WB_HUDProgressionWidget_HPP

class UWB_HUDProgressionWidget_C : public UHUDLapProgressionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A0 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x02A8 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x02B0 (size: 0x8)
    class UIgnitionTextBlock* TextLapCurrentNum;                                      // 0x02B8 (size: 0x8)
    int32 NewVar_0;                                                                   // 0x02C0 (size: 0x4)

    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_WB_HUDProgressionWidget(int32 EntryPoint);
}; // Size: 0x2C4

#endif
