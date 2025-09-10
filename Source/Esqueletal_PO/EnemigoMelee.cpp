// Fill out your copyright notice in the Description page of Project Settings.

#include "EnemigoMelee.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"

AEnemigoMelee::AEnemigoMelee()
{
	// Estadísticas del Dwarf
	VidaMaxima = 120.0f;
	VidaActual = VidaMaxima;
	Danio = 30.0f;
	Velocidad = 250.0f;

	// Cargar el mesh del Dwarf
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshAsset(TEXT("SkeletalMesh'/Game/Dwarf/Mesh/SK_Dwarf.SK_Dwarf'"));
	if (MeshAsset.Succeeded())
	{
		GetMesh()->SetSkeletalMesh(MeshAsset.Object);
	}
}

void AEnemigoMelee::Atacar()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Red, TEXT("Dwarf atacando en melee!"));
	}
}

void AEnemigoMelee::Mover()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Orange, TEXT("Dwarf moviéndose lentamente pero con fuerza!"));
	}
}
