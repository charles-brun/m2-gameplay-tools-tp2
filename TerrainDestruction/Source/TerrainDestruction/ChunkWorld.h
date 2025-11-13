#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ChunkWorld.generated.h"

class AVoxelChunk;

UCLASS()
class AChunkWorld final : public AActor
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditInstanceOnly, Category="World")
	int DrawDistance = 5;

	UPROPERTY(EditInstanceOnly, Category="Chunk")
	TObjectPtr<UMaterialInterface> Material;
	
	UPROPERTY(EditInstanceOnly, Category="Chunk")
	int Size = 16;

	UPROPERTY(EditInstanceOnly, Category="Height Map")
	float Frequency = 0.03f;
	
	AChunkWorld();

protected:
	virtual void BeginPlay() override;

private:
	int ChunkCount;
	void GenerateWorld();
};