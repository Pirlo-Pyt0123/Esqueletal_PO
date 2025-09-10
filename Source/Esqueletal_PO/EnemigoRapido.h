// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoRapido.generated.h"

/**
 * Enemigo Rápido - Enemigo ágil
 */
UCLASS(BlueprintType, Blueprintable)
class ESQUELETAL_PO_API AEnemigoRapido : public AEnemigo
{
	GENERATED_BODY()

public:
	AEnemigoRapido();

	// Funciones específicas del rápido
	virtual void Atacar() override;
	virtual void Mover() override;
};
