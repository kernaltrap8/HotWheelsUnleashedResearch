#ifndef UE4SS_SDK_TRex_01_AnimBlueprint_HPP
#define UE4SS_SDK_TRex_01_AnimBlueprint_HPP

class UTRex_01_AnimBlueprint_C : public UTRexAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0320 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0328 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0358 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x0380 (size: 0x28)
    FAnimNode_RandomPlayer AnimGraphNode_RandomPlayer;                                // 0x03A8 (size: 0x78)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0420 (size: 0x30)
    FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;       // 0x0450 (size: 0x20)
    FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;       // 0x0470 (size: 0x20)
    FAnimNode_ModifyBone AnimGraphNode_ModifyBone;                                    // 0x0490 (size: 0x108)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0598 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x0618 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x0648 (size: 0xB0)
    int32 Idle_Index;                                                                 // 0x06F8 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_TRex_01_AnimBlueprint_AnimGraphNode_ModifyBone_464C45434426F09A3C1B85A211FD00A3();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_TRex_01_AnimBlueprint_AnimGraphNode_TransitionResult_2FABC7684009A34D5CE5EDA149D54138();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_TRex_01_AnimBlueprint_AnimGraphNode_TransitionResult_C7508F7F44591B117563178DE6E1E087();
    void AnimNotify_reset();
    void AnimNotify_randomizer();
    void ExecuteUbergraph_TRex_01_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x6FC

#endif
