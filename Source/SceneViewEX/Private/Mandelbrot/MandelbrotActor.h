#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MandelbrotComponent.h"

#include "MandelbrotActor.generated.h"

UCLASS()
class AMandelbrotActor : public AActor
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, Category = "Components")
	UMandelbrotComponent* ShaderComponent;
public:
	AMandelbrotActor();
	UFUNCTION(BlueprintPure, meta = (Category = "SimpleLuaScriptTesting"))
	UMandelbrotComponent* GetShaderComponent() const{return ShaderComponent;}
protected:
	virtual void BeginPlay() override;
};
