#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BuilderGradas.h"
#include "BuilderGradaMovil.generated.h"

UCLASS()
class LAB07_SIS457_API ABuilderGradaMovil : public AActor, public IBuilderGradas
{
	GENERATED_BODY()

public:
	ABuilderGradaMovil();

	virtual void Tick(float DeltaTime) override;
	virtual void ConstruirGrada(FVector Location, FRotator Rotation) override;

protected:
	virtual void BeginPlay() override;

private:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* MeshComponent;

	UPROPERTY()
	UMaterialInterface* Material;

	float Direction = 1.0f;
};
