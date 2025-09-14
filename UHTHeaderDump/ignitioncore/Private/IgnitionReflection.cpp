#include "IgnitionReflection.h"

UIgnitionReflection::UIgnitionReflection() {
}

bool UIgnitionReflection::SetNameProperty(UObject* InSubject, const FString& InPropertyPath, FName InValue) {
    return false;
}

bool UIgnitionReflection::SetAnyStructNameProperty(const UObject* AnyStruct, FName PropertyName, FName PropertyValue) {
    return false;
}

UEnum* UIgnitionReflection::GetEnumByName(const FName& EnumName) {
    return NULL;
}

UClass* UIgnitionReflection::GetClassByName(FName ClassName) {
    return NULL;
}

bool UIgnitionReflection::GetAnyStructNameProperty(const UObject* AnyStruct, FName PropertyName, FName& PropertyValue) {
    return false;
}

UObject* UIgnitionReflection::ConstructObjectFromClassName(UObject* WorldContextObject, FName ClassName) {
    return NULL;
}


