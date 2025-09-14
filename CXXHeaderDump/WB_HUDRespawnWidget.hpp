#ifndef UE4SS_SDK_WB_HUDRespawnWidget_HPP
#define UE4SS_SDK_WB_HUDRespawnWidget_HPP

class UWB_HUDRespawnWidget_C : public UHUDRespawnWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E0 (size: 0x8)
    class UCanvasPanel* CanvasPanel_34;                                               // 0x02E8 (size: 0x8)
    class UImage* NoRespawnIcon;                                                      // 0x02F0 (size: 0x8)
    class UIgnitionTextBlock* TextRespawn;                                            // 0x02F8 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_HUDRespawnWidget(int32 EntryPoint);
}; // Size: 0x300

#endif
