// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoMelee.generated.h"

/**
 * Enemigo Melee - Usa el Dwarf 
 */
UCLASS(BlueprintType, Blueprintable)
class ESQUELETAL_PO_API AEnemigoMelee : public AEnemigo
{
	GENERATED_BODY()

public:
	AEnemigoMelee();

	// Funciones específicas del melee
	virtual void Atacar() override;
	virtual void Mover() override;
};
