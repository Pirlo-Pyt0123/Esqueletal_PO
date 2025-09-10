// Fill out your copyright notice in the Description page of Project Settings.

#include "EnemigoRapido.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"

AEnemigoRapido::AEnemigoRapido()
{
	// Estadísticas del enemigo rápido
	VidaMaxima = 60.0f;
	VidaActual = VidaMaxima;
	Danio = 15.0f;
	Velocidad = 500.0f;

	// Usar el mesh del Mannequin por ahora (luego puedes cambiarlo)
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshAsset(TEXT("SkeletalMesh'/Game/Mannequin/Character/Mesh/SK_Mannequin.SK_Mannequin'"));
	if (MeshAsset.Succeeded())
	{
		GetMesh()->SetSkeletalMesh(MeshAsset.Object);
	}
}


void AEnemigoRapido::Atacar()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Green, TEXT("Enemigo Rápido atacando con velocidad!"));
	}
}

void AEnemigoRapido::Mover()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Cyan, TEXT("Enemigo Rápido moviéndose súper rápido!"));
	}
}


