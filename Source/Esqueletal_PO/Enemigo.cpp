// Fill out your copyright notice in the Description page of Project Settings.

#include "Enemigo.h"
#include "UObject/ConstructorHelpers.h"

// Sets default values
AEnemigo::AEnemigo()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	// Inicializar valores por defecto
	VidaMaxima = 100.0f;
	VidaActual = VidaMaxima;
	Danio = 10.0f;
	Velocidad = 300.0f;
}

// Called when the game starts or when spawned
void AEnemigo::BeginPlay()
{
	Super::BeginPlay();
	
	VidaActual = VidaMaxima;
}

// Called every frame
void AEnemigo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Called to bind functionality to input
void AEnemigo::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}

void AEnemigo::Atacar()
{
	// Función virtual base - las clases hijas la sobrescriben
}

void AEnemigo::Mover()
{
	// Función virtual base - las clases hijas la sobrescriben
}

