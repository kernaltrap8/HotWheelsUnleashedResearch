#ifndef UE4SS_SDK_WB_HUDValidationPage_HPP
#define UE4SS_SDK_WB_HUDValidationPage_HPP

class UWB_HUDValidationPage_C : public UHUDRacePage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWB_HUDCountdownGOWidget_C* HUDCountdownGOWidget;                           // 0x02F0 (size: 0x8)
    class UImage* HUDMiniMap;                                                         // 0x02F8 (size: 0x8)
    class UWB_CheckpointValidationMsgWidget_C* WB_CheckpointValidationMsgWidget;      // 0x0300 (size: 0x8)
    class UWB_HUDCheckpointValidationWidget_C* WB_HUDCheckpointValidationWidget;      // 0x0308 (size: 0x8)
    class UWB_HUDLastLapWidget_C* WB_HUDLastLapWidget;                                // 0x0310 (size: 0x8)
    class UWB_WrongWayWidget_C* WB_WrongWayWidget;                                    // 0x0318 (size: 0x8)
    FString DebuString;                                                               // 0x0320 (size: 0x10)

    void Construct();
    void CustomEvent_0(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
    void CustomEvent_1(class AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    void ExecuteUbergraph_WB_HUDValidationPage(int32 EntryPoint);
}; // Size: 0x330

#endif
