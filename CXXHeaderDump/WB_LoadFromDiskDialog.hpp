#ifndef UE4SS_SDK_WB_LoadFromDiskDialog_HPP
#define UE4SS_SDK_WB_LoadFromDiskDialog_HPP

class UWB_LoadFromDiskDialog_C : public UGameSpecificDialog
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0458 (size: 0x8)
    class UWidgetAnimation* ExitAnimation;                                            // 0x0460 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0468 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_LoadFromDiskDialog(int32 EntryPoint);
}; // Size: 0x470

#endif
