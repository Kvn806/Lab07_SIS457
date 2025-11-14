#include "BuilderGradaMovil.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"

ABuilderGradaMovil::ABuilderGradaMovil()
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

void ABuilderGradaMovil::BeginPlay() { Super::BeginPlay(); }

void ABuilderGradaMovil::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector Location = GetActorLocation();
	Location.Z += Direction * 50 * DeltaTime;
	if (Location.Z > 200.0f) Direction = -1.0f;
	if (Location.Z < 100.0f) Direction = 1.0f;
	SetActorLocation(Location);
}

void ABuilderGradaMovil::ConstruirGrada(FVector Location, FRotator Rotation)
{
	SetActorLocation(Location);
	SetActorRotation(Rotation);
}
