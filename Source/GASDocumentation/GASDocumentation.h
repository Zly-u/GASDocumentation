// Copyright 2020 Dan Kestranek.

#pragma once

#include "CoreMinimal.h"
#include "UObject/ObjectMacros.h"

#define ACTOR_ROLE_FSTRING *(FindObject<UEnum>(nullptr, TEXT("/Script/Engine.ENetRole"), true)->GetNameStringByValue(GetLocalRole()))
#define GET_ACTOR_ROLE_FSTRING(Actor) *(FindObject<UEnum>(nullptr, TEXT("/Script/Engine.ENetRole"), true)->GetNameStringByValue(Actor->GetLocalRole()))

UENUM(BlueprintType)
enum class EGDHitReactDirection : uint8
{
	None UMETA(DisplayName = "None"),
	Left UMETA(DisplayName = "Left"),
	Front UMETA(DisplayName = "Front"),
	Right UMETA(DisplayName = "Right"),
	Back UMETA(DisplayName = "Back")
};

UENUM(BlueprintType)
enum class EGDAbilityInputID : uint8
{
	None UMETA(DisplayName = "None"),
	Confirm UMETA(DisplayName = "Confirm"),
	Cancel UMETA(DisplayName = "Cancel"),
	Ability1 UMETA(DisplayName = "Ability1"), // 3 LMB
	Ability2 UMETA(DisplayName = "Ability2"), // 4 RMB
	Ability3 UMETA(DisplayName = "Ability3"), // 5 Q
	Ability4 UMETA(DisplayName = "Ability4"), // 6 E
	Ability5 UMETA(DisplayName = "Ability5"), // 7 R
	Sprint UMETA(DisplayName = "Sprint"), // 8 Sprint
	Jump UMETA(DisplayName = "Jump") // 9 Jump
};