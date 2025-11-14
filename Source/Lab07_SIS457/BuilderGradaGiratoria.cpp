#include "BuilderGradaGiratoria.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

ABuilderGradaGiratoria::ABuilderGradaGiratoria()
{
	PrimaryActorTick.bCanEverTick = true;

	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
	RootComponent = MeshComponent;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> Mesh(TEXT("StaticMesh'/Game/Geometry/Meshes/1M_Cube.1M_Cube'"));
	if (Mesh.Succeeded()) MeshComponent->SetStaticMesh(Mesh.Object);

	static ConstructorHelpers::FObjectFinder<UMaterialInterface> Mat(TEXT("Material'/Game/StarterContent/Materials/M_Ground_Moss.M_Ground_Moss'"));
	if (Mat.Succeeded()) Material = Mat.Object;
	if (Material) MeshComponent->SetMaterial(0, Material);

	MeshComponent->SetMobility(EComponentMobility::Movable);
}

void ABuilderGradaGiratoria::BeginPlay() { Super::BeginPlay(); }

void ABuilderGradaGiratoria::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FRotator Rotation = GetActorRotation();
	Rotation.Yaw += RotSpeed * DeltaTime;
	SetActorRotation(Rotation);
}

void ABuilderGradaGiratoria::ConstruirGrada(FVector Location, FRotator Rotation)
{
	SetActorLocation(Location);
	SetActorRotation(Rotation);
}
