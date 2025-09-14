#ifndef UE4SS_SDK_CosmeticVehicleCustomizationGraph_HPP
#define UE4SS_SDK_CosmeticVehicleCustomizationGraph_HPP

class UCosmeticVehicleCustomizationGraph_C : public UIgnitionCustomizationGraph
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00B0 (size: 0x8)

    void BlueprintBuildCustomization(class AActor* InActor);
    void ExecuteUbergraph_CosmeticVehicleCustomizationGraph(int32 EntryPoint);
}; // Size: 0xB8

#endif
