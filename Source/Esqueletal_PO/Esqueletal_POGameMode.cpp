// Copyright Epic Games, Inc. All Rights Reserved.

#include "Esqueletal_POGameMode.h"
#include "Esqueletal_POCharacter.h"
#include "UObject/ConstructorHelpers.h"

AEsqueletal_POGameMode::AEsqueletal_POGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
