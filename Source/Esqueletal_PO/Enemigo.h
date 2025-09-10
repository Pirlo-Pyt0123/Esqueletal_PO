// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Enemigo.generated.h"

UCLASS(BlueprintType, Blueprintable)
class ESQUELETAL_PO_API AEnemigo : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	AEnemigo();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// Propiedades base del enemigo
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemigo Stats")
	float VidaMaxima;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemigo Stats")
	float VidaActual;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemigo Stats")
	float Danio;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Enemigo Stats")
	float Velocidad;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	// Funciones virtuales para polimorfismo
	virtual void Atacar();
	virtual void Mover();

	// Getters
	UFUNCTION(BlueprintPure, Category = "Enemigo Stats")
	float GetVidaActual() const { return VidaActual; }

	UFUNCTION(BlueprintPure, Category = "Enemigo Stats")
	float GetVidaMaxima() const { return VidaMaxima; }

	UFUNCTION(BlueprintPure, Category = "Enemigo Stats")
	bool EstaVivo() const { return VidaActual > 0.0f; }
};
