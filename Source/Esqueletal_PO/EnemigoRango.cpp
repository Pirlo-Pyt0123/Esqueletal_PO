// Fill out your copyright notice in the Description page of Project Settings.

#include "EnemigoRango.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"

AEnemigoRango::AEnemigoRango()
{
	// Estadísticas del Goblin Shaman
	VidaMaxima = 80.0f;
	VidaActual = VidaMaxima;
	Danio = 20.0f;
	Velocidad = 300.0f;

	// Cargar el mesh del Goblin Shaman
	static ConstructorHelpers::FObjectFinder<USkeletalMesh> MeshAsset(TEXT("SkeletalMesh'/Game/GoblinShaman/Basemesh/SK_GoblinShaman.SK_GoblinShaman'"));
	if (MeshAsset.Succeeded())
	{
		GetMesh()->SetSkeletalMesh(MeshAsset.Object);
	}
}

void AEnemigoRango::Atacar()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Purple, TEXT("Goblin Shaman atacando a distancia!"));
	}
}

void AEnemigoRango::Mover()
{
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Magenta, TEXT("Goblin Shaman moviéndose y lanzando hechizos!"));
	}
}

