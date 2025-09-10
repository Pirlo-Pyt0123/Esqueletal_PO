// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoTanque.generated.h"

/**
 * Enemigo Tanque - Enemigo resistente
 */
UCLASS(BlueprintType, Blueprintable)
class ESQUELETAL_PO_API AEnemigoTanque : public AEnemigo
{
	GENERATED_BODY()

public:
	AEnemigoTanque();

	// Funciones específicas del tanque
	virtual void Atacar() override;
	virtual void Mover() override;
};
