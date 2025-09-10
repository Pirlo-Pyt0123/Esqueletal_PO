// Copyright Epic Games, Inc. All Rights Reserved.

#include "Esqueletal_POGameMode.h"
#include "Esqueletal_POCharacter.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/Engine.h"
#include "Engine/World.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/PlayerController.h"
#include "Components/StaticMeshComponent.h"
#include "TimerManager.h"


AEsqueletal_POGameMode::AEsqueletal_POGameMode()
{
	// Set default pawn class
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}

	// Configuración de spawn
	AlturaSpawn = 200.0f;
	DistanciaEntreEnemigos = 300.0f;
}

void AEsqueletal_POGameMode::BeginPlay()
{
	Super::BeginPlay();

	// Inicializar contadores
	ContadorPorTipo.Add(TEXT("Melee"), 0);
	ContadorPorTipo.Add(TEXT("Rapido"), 0);
	ContadorPorTipo.Add(TEXT("Tanque"), 0);
	ContadorPorTipo.Add(TEXT("Rango"), 0);

	// Crear enemigos automáticamente al iniciar
	CrearEnemigosEnFormacion();
	
	// Inicializar sistema de combate después de un delay
	FTimerHandle TimerDelay;
	GetWorld()->GetTimerManager().SetTimer(TimerDelay, [this]()
	{
		IniciarSistemaCombate();
	}, 3.0f, false);

	UE_LOG(LogTemp, Warning, TEXT("Sistema de enemigos inicializado - Altura: %.1f"), AlturaSpawn);
}

// Funciones específicas de spawn sin templates
AEnemigoMelee* AEsqueletal_POGameMode::CrearMelee(const FVector& Ubicacion)
{
	UWorld* World = GetWorld();
	if (!World) return nullptr;

	AEnemigoMelee* NuevoEnemigo = World->SpawnActor<AEnemigoMelee>(AEnemigoMelee::StaticClass(), Ubicacion, FRotator::ZeroRotator);
	if (NuevoEnemigo)
	{
		RegistrarEnemigo(NuevoEnemigo, TEXT("Melee"));
		UE_LOG(LogTemp, Log, TEXT("Enemigo Melee creado en: %s"), *Ubicacion.ToString());
	}
	return NuevoEnemigo;
}

AEnemigoRapido* AEsqueletal_POGameMode::CrearRapido(const FVector& Ubicacion)
{
	UWorld* World = GetWorld();
	if (!World) return nullptr;

	AEnemigoRapido* NuevoEnemigo = World->SpawnActor<AEnemigoRapido>(AEnemigoRapido::StaticClass(), Ubicacion, FRotator::ZeroRotator);
	if (NuevoEnemigo)
	{
		RegistrarEnemigo(NuevoEnemigo, TEXT("Rapido"));
		UE_LOG(LogTemp, Log, TEXT("Enemigo Rapido creado en: %s"), *Ubicacion.ToString());
	}
	return NuevoEnemigo;
}

AEnemigoTanque* AEsqueletal_POGameMode::CrearTanque(const FVector& Ubicacion)
{
	UWorld* World = GetWorld();
	if (!World) return nullptr;

	AEnemigoTanque* NuevoEnemigo = World->SpawnActor<AEnemigoTanque>(AEnemigoTanque::StaticClass(), Ubicacion, FRotator::ZeroRotator);
	if (NuevoEnemigo)
	{
		RegistrarEnemigo(NuevoEnemigo, TEXT("Tanque"));
		UE_LOG(LogTemp, Log, TEXT("Enemigo Tanque creado en: %s"), *Ubicacion.ToString());
	}
	return NuevoEnemigo;
}

AEnemigoRango* AEsqueletal_POGameMode::CrearRango(const FVector& Ubicacion)
{
	UWorld* World = GetWorld();
	if (!World) return nullptr;

	AEnemigoRango* NuevoEnemigo = World->SpawnActor<AEnemigoRango>(AEnemigoRango::StaticClass(), Ubicacion, FRotator::ZeroRotator);
	if (NuevoEnemigo)
	{
		RegistrarEnemigo(NuevoEnemigo, TEXT("Rango"));
		UE_LOG(LogTemp, Log, TEXT("Enemigo Rango creado en: %s"), *Ubicacion.ToString());
	}
	return NuevoEnemigo;
}

void AEsqueletal_POGameMode::RegistrarEnemigo(AEnemigo* Enemigo, const FString& Tipo)
{
	if (!Enemigo) return;

	// Agregar a lista principal
	EnemigosActivos.Add(Enemigo);

	// Agregar a lista específica y actualizar contador
	if (Tipo == TEXT("Melee"))
	{
		EnemigosMelee.Add(Cast<AEnemigoMelee>(Enemigo));
		ContadorPorTipo[TEXT("Melee")]++;
	}
	else if (Tipo == TEXT("Rapido"))
	{
		EnemigosRapidos.Add(Cast<AEnemigoRapido>(Enemigo));
		ContadorPorTipo[TEXT("Rapido")]++;
	}
	else if (Tipo == TEXT("Tanque"))
	{
		EnemigosTanque.Add(Cast<AEnemigoTanque>(Enemigo));
		ContadorPorTipo[TEXT("Tanque")]++;
	}
	else if (Tipo == TEXT("Rango"))
	{
		EnemigosRango.Add(Cast<AEnemigoRango>(Enemigo));
		ContadorPorTipo[TEXT("Rango")]++;
	}
}

FVector AEsqueletal_POGameMode::CalcularPosicionSpawn(int32 Indice) const
{
	return FVector(Indice * DistanciaEntreEnemigos, 0.0f, AlturaSpawn);
}

void AEsqueletal_POGameMode::CrearEnemigosEnFormacion()
{
	// Crear cada tipo de enemigo en formación usando funciones específicas
	CrearMelee(CalcularPosicionSpawn(0));
	CrearRapido(CalcularPosicionSpawn(1));
	CrearTanque(CalcularPosicionSpawn(2));
	CrearRango(CalcularPosicionSpawn(3));

	UE_LOG(LogTemp, Warning, TEXT("Formación de enemigos creada: %d enemigos totales"), EnemigosActivos.Num());
	
	// Mostrar información inicial
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 8.0f, FColor::Green,
			FString::Printf(TEXT("=== SISTEMA DE ENEMIGOS ===\n%d Enemigos creados en altura %.1f\nPolimorfismo y contenedores activos"),
			EnemigosActivos.Num(), AlturaSpawn));
	}
}

void AEsqueletal_POGameMode::HacerQueTodosAtaquen()
{
	int32 ContadorAtaques = 0;
	
	// POLIMORFISMO: Llamada virtual a cada enemigo
	for (AEnemigo* Enemigo : EnemigosActivos)
	{
		if (Enemigo && Enemigo->EstaVivo())
		{
			Enemigo->Atacar(); // Función virtual - cada clase ejecuta su propia implementación
			ContadorAtaques++;
		}
	}

	UE_LOG(LogTemp, Warning, TEXT("POLIMORFISMO: %d enemigos atacando"), ContadorAtaques);
	
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Red,
			FString::Printf(TEXT("🗡️ POLIMORFISMO ATAQUE: %d enemigos atacando"), ContadorAtaques));
	}
}

void AEsqueletal_POGameMode::HacerQueTodosSeMuevan()
{
	int32 ContadorMovimientos = 0;
	
	// POLIMORFISMO: Llamada virtual a cada enemigo
	for (AEnemigo* Enemigo : EnemigosActivos)
	{
		if (Enemigo && Enemigo->EstaVivo())
		{
			Enemigo->Mover(); // Función virtual - cada clase ejecuta su propia implementación
			ContadorMovimientos++;
		}
	}

	UE_LOG(LogTemp, Warning, TEXT("POLIMORFISMO: %d enemigos moviéndose"), ContadorMovimientos);
	
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Blue,
			FString::Printf(TEXT("🏃 POLIMORFISMO MOVIMIENTO: %d enemigos moviéndose"), ContadorMovimientos));
	}
}

int32 AEsqueletal_POGameMode::GetTotalEnemigos() const
{
	return EnemigosActivos.Num();
}

void AEsqueletal_POGameMode::MostrarContadores() const
{
	// Log en consola
	UE_LOG(LogTemp, Warning, TEXT("=== CONTENEDORES ==="));
	UE_LOG(LogTemp, Warning, TEXT("TArray EnemigosActivos: %d"), EnemigosActivos.Num());
	UE_LOG(LogTemp, Warning, TEXT("TArray EnemigosMelee: %d"), EnemigosMelee.Num());
	UE_LOG(LogTemp, Warning, TEXT("TArray EnemigosRapidos: %d"), EnemigosRapidos.Num());
	UE_LOG(LogTemp, Warning, TEXT("TArray EnemigosTanque: %d"), EnemigosTanque.Num());
	UE_LOG(LogTemp, Warning, TEXT("TArray EnemigosRango: %d"), EnemigosRango.Num());

	// Mostrar TMap
	for (const auto& Par : ContadorPorTipo)
	{
		UE_LOG(LogTemp, Warning, TEXT("TMap %s: %d"), *Par.Key, Par.Value);
	}

	// Mostrar en pantalla
	if (GEngine)
	{
		FString InfoTArrays = FString::Printf(TEXT("📊 CONTENEDORES TArray:\nTotal: %d | Melee: %d | Rápidos: %d | Tanques: %d | Rango: %d"),
			EnemigosActivos.Num(), EnemigosMelee.Num(), EnemigosRapidos.Num(), EnemigosTanque.Num(), EnemigosRango.Num());

		FString InfoTMap = TEXT("📈 CONTENEDORES TMap:\n");
		for (const auto& Par : ContadorPorTipo)
		{
			InfoTMap += FString::Printf(TEXT("%s: %d | "), *Par.Key, Par.Value);
		}

		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, InfoTArrays);
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Cyan, InfoTMap);
	}
}

void AEsqueletal_POGameMode::IniciarDemostracion()
{
	UE_LOG(LogTemp, Warning, TEXT("Iniciando demostración completa del sistema"));

	// Crear formación de enemigos
	CrearEnemigosEnFormacion();

	// Demostrar polimorfismo
	HacerQueTodosAtaquen();
	
	// Pequeña pausa y luego movimiento
	FTimerHandle TimerHandle;
	GetWorld()->GetTimerManager().SetTimer(TimerHandle, [this]()
	{
		HacerQueTodosSeMuevan();
		
		// Mostrar contadores después
		FTimerHandle TimerHandle2;
		GetWorld()->GetTimerManager().SetTimer(TimerHandle2, [this]()
		{
			MostrarContadores();
		}, 2.0f, false);
		
	}, 2.0f, false);
}

// Sistema de combate
void AEsqueletal_POGameMode::IniciarSistemaCombate()
{
	// Buscar el jugador
	if (GetWorld())
	{
		APlayerController* PlayerController = GetWorld()->GetFirstPlayerController();
		if (PlayerController)
		{
			PlayerPawn = PlayerController->GetPawn();
			if (PlayerPawn)
			{
				UE_LOG(LogTemp, Warning, TEXT("¡Sistema de combate iniciado! Los enemigos atacarán al jugador"));
				
				if (GEngine)
				{
					GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red,
						TEXT("⚔️ SISTEMA DE COMBATE ACTIVO - Los enemigos atacarán aleatoriamente"));
				}
				
				// Iniciar timer para ataques aleatorios
				GetWorld()->GetTimerManager().SetTimer(TimerCombate, this, 
					&AEsqueletal_POGameMode::ElegirEnemigoAleatorioParaAtacar, 5.0f, true);
			}
		}
	}
}

void AEsqueletal_POGameMode::ElegirEnemigoAleatorioParaAtacar()
{
	if (EnemigosActivos.Num() > 0 && PlayerPawn)
	{
		// Elegir enemigo aleatorio del TArray polimórfico
		int32 IndiceAleatorio = FMath::RandRange(0, EnemigosActivos.Num() - 1);
		AEnemigo* EnemigoElegido = EnemigosActivos[IndiceAleatorio];
		
		if (EnemigoElegido && EnemigoElegido->EstaVivo())
		{
			UE_LOG(LogTemp, Warning, TEXT("¡Enemigo %d elegido para atacar!"), IndiceAleatorio);
			
			if (GEngine)
			{
				GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Orange,
					FString::Printf(TEXT("🎯 Enemigo %d sale de formación para atacar"), IndiceAleatorio));
			}
			
			IniciarAtaque(EnemigoElegido);
		}
	}
}

void AEsqueletal_POGameMode::IniciarAtaque(AEnemigo* Enemigo)
{
	if (!Enemigo || !PlayerPawn) return;
	
	// Guardar posición original del enemigo
	FVector PosicionOriginal = Enemigo->GetActorLocation();
	
	UE_LOG(LogTemp, Warning, TEXT("Enemigo inicia persecución al jugador"));
	
	// Mover enemigo hacia el jugador (simulación de persecución)
	FVector PosicionJugador = PlayerPawn->GetActorLocation();
	FVector DireccionAtaque = (PosicionJugador - PosicionOriginal).GetSafeNormal();
	FVector PosicionAtaque = PosicionJugador - (DireccionAtaque * 200.0f); // Cerca del jugador
	
	// Teleportar para simular movimiento rápido
	Enemigo->SetActorLocation(PosicionAtaque);
	
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Red,
			TEXT("💥 ¡ENEMIGO ATACANDO AL JUGADOR!"));
	}
	
	// Ejecutar ataque polimórfico
	Enemigo->Atacar();
	
	// Programar regreso después del ataque
	FTimerHandle TimerRegreso;
	GetWorld()->GetTimerManager().SetTimer(TimerRegreso, [this, Enemigo, PosicionOriginal]()
	{
		RetirarEnemigo(Enemigo, PosicionOriginal);
	}, 2.0f, false);
}

void AEsqueletal_POGameMode::RetirarEnemigo(AEnemigo* Enemigo, FVector PosicionOriginal)
{
	if (!Enemigo) return;
	
	UE_LOG(LogTemp, Warning, TEXT("Enemigo regresa a formación"));
	
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Green,
			TEXT("🔄 Enemigo regresa a su posición"));
	}
	
	// Regresar a posición original
	Enemigo->SetActorLocation(PosicionOriginal);
	
	// Hacer que el enemigo se mueva (polimorfismo)
	Enemigo->Mover();
}