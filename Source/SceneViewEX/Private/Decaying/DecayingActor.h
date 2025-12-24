#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DecayingComponent.h"

#include "DecayingActor.generated.h"

UCLASS()
class ADecayingActor : public AActor
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, Category = "Components")
	UDecayingComponent* ShaderComponent;
public:
	ADecayingActor();
	UFUNCTION(BlueprintPure, meta = (Category = "SimpleLuaScriptTesting"))
	UDecayingComponent* GetShaderComponent() const{return ShaderComponent;}
protected:
	virtual void BeginPlay() override;
};
