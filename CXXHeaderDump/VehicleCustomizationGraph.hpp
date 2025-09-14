#ifndef UE4SS_SDK_VehicleCustomizationGraph_HPP
#define UE4SS_SDK_VehicleCustomizationGraph_HPP

class UVehicleCustomizationGraph_C : public UIgnitionCustomizationGraph
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00B0 (size: 0x8)

    void BlueprintBuildCustomization(class AActor* InActor);
    void ExecuteUbergraph_VehicleCustomizationGraph(int32 EntryPoint);
}; // Size: 0xB8

#endif
