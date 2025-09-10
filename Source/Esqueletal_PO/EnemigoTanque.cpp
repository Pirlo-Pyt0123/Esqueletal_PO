// Fill out your copyright notice in the Description page of Project Settings.

#include "EnemigoTanque.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"

AEnemigoTanque::AEnemigoTanque()
{
	// Estadísticas del enemigo tanque
	VidaMaxima = 200.0f;
	VidaActual = VidaMaxima;
	Danio = 40.0f;
	Velocidad = 150.0f;

	// Usar el mesh del Mannequin por ahora (luego puedes cambiarlo)
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshAsset(TEXT("SkeletalMesh'/Game/Mannequin/Character/Mesh/SK_Mannequin.SK_Mannequin'"));
	if (MeshAsset.Succeeded())
	{
		GetMesh()->SetSkeletalMesh(MeshAsset.Object);
	}
}

void AEnemigoTanque::Atacar()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Blue, TEXT("Enemigo Tanque atacando con fuerza!"));
	}
}

void AEnemigoTanque::Mover()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Yellow, TEXT("Enemigo Tanque moviéndose lentamente pero imparable!"));
	}
}

