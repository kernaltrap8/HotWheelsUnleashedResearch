#ifndef UE4SS_SDK_Dinopult_AnimBlueprint_HPP
#define UE4SS_SDK_Dinopult_AnimBlueprint_HPP

class UDinopult_AnimBlueprint_C : public UIgnitionAnimInstance
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)
    FAnimNode_Root AnimGraphNode_Root;                                                // 0x0318 (size: 0x30)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_3;                      // 0x0348 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_2;                      // 0x0370 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult_1;                      // 0x0398 (size: 0x28)
    FAnimNode_TransitionResult AnimGraphNode_TransitionResult;                        // 0x03C0 (size: 0x28)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_2;                          // 0x03E8 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_2;                                // 0x0468 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;                          // 0x0498 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult_1;                                // 0x0518 (size: 0x30)
    FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;                            // 0x0548 (size: 0x80)
    FAnimNode_StateResult AnimGraphNode_StateResult;                                  // 0x05C8 (size: 0x30)
    FAnimNode_StateMachine AnimGraphNode_StateMachine;                                // 0x05F8 (size: 0xB0)
    int32 RandomAction;                                                               // 0x06A8 (size: 0x4)

    void AnimGraph(FPoseLink& AnimGraph);
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Dinopult_AnimBlueprint_AnimGraphNode_TransitionResult_F26102434490D9A70501EFA756394F00();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Dinopult_AnimBlueprint_AnimGraphNode_TransitionResult_944F49B749DCFCBDD163A68ACBB7C8A7();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Dinopult_AnimBlueprint_AnimGraphNode_TransitionResult_01FA408E4EFEEFA7A61B7B8486BE215A();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_Dinopult_AnimBlueprint_AnimGraphNode_TransitionResult_A7BF8FCD4900127A7A247F9EE7CCC203();
    void AnimNotify_evento();
    void AnimNotify_reset();
    void ExecuteUbergraph_Dinopult_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x6AC

#endif
