#include "IgnitionCompetitor.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AIgnitionCompetitor::AIgnitionCompetitor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->VehiclePawn = NULL;
    this->PilotPawn = NULL;
    this->PlayerState = NULL;
    this->CompetitorData = NULL;
    this->VehicleCustomizationData = NULL;
    this->PilotCustomizationData = NULL;
    this->bIsDisconnected = false;
}

void AIgnitionCompetitor::SetupAsPlayer(const FCompetitorInfo& InCompetitorInfo, bool bUseOnlineProfileName) {
}

void AIgnitionCompetitor::SetupAsAI(FGuid InGuid) {
}

bool AIgnitionCompetitor::IsRankedCompetitor() const {
    return false;
}

bool AIgnitionCompetitor::IsGhostCompetitor() const {
    return false;
}

bool AIgnitionCompetitor::IsAICompetitor() const {
    return false;
}

TSubclassOf<AIgnitionVehiclePawn> AIgnitionCompetitor::GetVehicleClass() const {
    return NULL;
}

AIgnitionPlayerState* AIgnitionCompetitor::GetPlayerState() const {
    return NULL;
}

APlayerController* AIgnitionCompetitor::GetPlayerControllerOfCompetitor(const UObject* WorldContextObject, AIgnitionCompetitor* Competitor) {
    return NULL;
}

APlayerController* AIgnitionCompetitor::GetPlayerControllerByCompetitorId(const UObject* WorldContextObject, FName CompetitorIDToFind) {
    return NULL;
}

TSubclassOf<AIgnitionPilotPawn> AIgnitionCompetitor::GetPilotClass() const {
    return NULL;
}

FName AIgnitionCompetitor::GetOnlinePlayerCompetitorId(const UObject* WorldContext, const FBPUniqueNetId& UniqueId) {
    return NAME_None;
}

AIgnitionCompetitor* AIgnitionCompetitor::GetCurrentCompetitionCompetitorByController(const UObject* WorldContextObject, AController* Controller) {
    return NULL;
}

FString AIgnitionCompetitor::GetCompetitorShortName() const {
    return TEXT("");
}

FString AIgnitionCompetitor::GetCompetitorName() const {
    return TEXT("");
}

AController* AIgnitionCompetitor::GetCompetitorControllerByCompetitorId(AIgnitionCompetition* Competition, const FName& NewCompetitorId) {
    return NULL;
}

AController* AIgnitionCompetitor::GetCompetitorController() const {
    return NULL;
}

TSubclassOf<AIgnitionAIController> AIgnitionCompetitor::GetAIControllerClass() const {
    return NULL;
}

AIgnitionAIController* AIgnitionCompetitor::GetAIController() const {
    return NULL;
}

AIgnitionPlayerState* AIgnitionCompetitor::FindRelatedPlayerState() const {
    return NULL;
}

AIgnitionCompetitor* AIgnitionCompetitor::Clone() {
    return NULL;
}

void AIgnitionCompetitor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIgnitionCompetitor, VehiclePawn);
    DOREPLIFETIME(AIgnitionCompetitor, PilotPawn);
    DOREPLIFETIME(AIgnitionCompetitor, CompetitorId);
    DOREPLIFETIME(AIgnitionCompetitor, bIsDisconnected);
}


