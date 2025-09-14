#ifndef UE4SS_SDK_NitroBot_AnimBlueprint_HPP
#define UE4SS_SDK_NitroBot_AnimBlueprint_HPP

class UNitroBot_AnimBlueprint_C : public UIgnitionAnimInstance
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
    void EvaluateGraphExposedInputs_ExecuteUbergraph_NitroBot_AnimBlueprint_AnimGraphNode_TransitionResult_854048714E837A0B9D5FDF88236DFB42();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_NitroBot_AnimBlueprint_AnimGraphNode_TransitionResult_B97E1B1E404C59DE69D5B9A0C120C532();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_NitroBot_AnimBlueprint_AnimGraphNode_TransitionResult_56434E19429794390D6767914268A77C();
    void EvaluateGraphExposedInputs_ExecuteUbergraph_NitroBot_AnimBlueprint_AnimGraphNode_TransitionResult_A48CD1274CE968F2344CBABE7FB87B41();
    void AnimNotify_evento();
    void AnimNotify_reset();
    void ExecuteUbergraph_NitroBot_AnimBlueprint(int32 EntryPoint);
}; // Size: 0x6AC

#endif
