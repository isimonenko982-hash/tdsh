// Copyright Epic Games, Inc. All Rights Reserved.

#include "TDSHGameMode.h"
#include "TDSHPlayerController.h"
#include "TDSHCharacter.h"
#include "UObject/ConstructorHelpers.h"

ATDSHGameMode::ATDSHGameMode()
{
	// use our custom PlayerController class
	PlayerControllerClass = ATDSHPlayerController::StaticClass();

	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/Blueprint/Character/TopDownCharacter"));
	if (PlayerPawnBPClass.Class != nullptr)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}