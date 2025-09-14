enum class EActionTypeEnum {
    AE_Modulate = 0,
    AE_Toggle = 1,
    AE_MAX = 2,
};

enum class EFallType {
    None = 0,
    Generic = 1,
    LowSide = 2,
    HighSide = 3,
    EFallType_MAX = 4,
};

enum class EImbalanceType {
    None = 0,
    ImabalanceType1 = 1,
    ImabalanceType2 = 2,
    ImabalanceType3 = 3,
    EImbalanceType_MAX = 4,
};

enum class EInterventionType {
    None = 0,
    PitchAngle = 1,
    Forced = 2,
    LaunchControl = 3,
    PitchSpeed = 4,
    GForce = 5,
    EInterventionType_MAX = 6,
};

enum class EModifierTypeEnum {
    ME_FixedValue = 0,
    ME_FixedMultiplier = 1,
    ME_RangedValue = 2,
    ME_AdaptiveValue = 3,
    ME_RangedMultiplier = 4,
    ME_AdaptiveMultiplier = 5,
    ME_AdditiveValue = 6,
    ME_AdditiveRangedValue = 7,
    ME_ClampedRangedValue = 8,
    ME_AdditiveClampedRangedValue = 9,
    ME_ClampedRangedMultiplier = 10,
    ME_CurveValue = 11,
    ME_CurveMultiplier = 12,
    ME_MAX = 13,
};

enum class EPhysicsVehicleFixCollisionSpeedMode {
    ContactTotal = 0,
    ContactTotalOnNormal = 1,
    EPhysicsVehicleFixCollisionSpeedMode_MAX = 2,
};

enum EPhysicsWheelSweepType {
    SimpleAndComplexSweepType = 0,
    SimpleSweepType = 1,
    ComplexSweepType = 2,
    EPhysicsWheelSweepType_MAX = 3,
};

enum class ERiderShapeType {
    None = 0,
    Sphere = 1,
    Capsule = 2,
    ERiderShapeType_MAX = 3,
};

enum class ERiderVisualTransform {
    Static = 0,
    OnlyLocation = 1,
    LocationAndTargetRotation = 2,
    Full = 3,
    ERiderVisualTransform_MAX = 4,
};

enum class ETireType {
    Standard = 0,
    AI = 1,
    ETireType_MAX = 2,
};

enum class ETrendType {
    Linear = 0,
    Quadratic = 1,
    Polynomial = 2,
    Exponential = 3,
    None = 4,
    ETrendType_MAX = 5,
};

enum class ETuningComponentActionType {
    Modulate = 0,
    Toggle = 1,
    ETuningComponentActionType_MAX = 2,
};

enum class ETuningComponentModifierType {
    RangedMultiplier = 0,
    RangedValue = 1,
    AdaptiveValue = 2,
    FixedMultiplier = 3,
    FixedValue = 4,
    AdaptiveMultiplier = 5,
    AdditiveValue = 6,
    AdditiveRangedValue = 7,
    ClampedRangedValue = 8,
    AdditiveClampedRangedValue = 9,
    ClampedRangedMultiplier = 10,
    CurveValue = 11,
    CurveMultiplier = 12,
    ETuningComponentModifierType_MAX = 13,
};

namespace EVehicleDifferential {
    enum Type {
        LimitedSlip_4W = 0,
        LimitedSlip_FrontDrive = 1,
        LimitedSlip_RearDrive = 2,
        Open_4W = 3,
        Open_FrontDrive = 4,
        Open_RearDrive = 5,
        EVehicleDifferential_MAX = 6,
    };
}

enum class EWheelShapeType {
    None = 0,
    Box = 1,
    Capsule = 2,
    TransverseCapsule = 3,
    EWheelShapeType_MAX = 4,
};

enum class EWobbleType {
    None = 0,
    SemiLowSideLowSpeed = 1,
    SemiLowSideHighSpeed = 2,
    SemiHighSideLowSpeed = 3,
    SemiHighSideHighSpeed = 4,
    Landing = 5,
    EWobbleType_MAX = 6,
};

