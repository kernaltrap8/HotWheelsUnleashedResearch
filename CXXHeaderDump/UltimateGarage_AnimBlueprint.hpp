#ifndef UE4SS_SDK_UltimateGarage_AnimBlueprint_HPP
#define UE4SS_SDK_UltimateGarage_AnimBlueprint_HPP

class UUltimateGarage_AnimBlueprint_C : public UIgnitionAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0318 (size: 0x30)
    FAnimNode_RandomPlayer AnimGraphNode_RandomPlayer;                                // 0x0348 (size: 0x78)

    void AnimGraph(FPoseLink& AnimGraph);
    void ExecuteUbergraph_UltimateGarage_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x3C0

#endif
