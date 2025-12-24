#pragma once

#include "CoreMinimal.h"
#include "CommonCSType.generated.h"

USTRUCT(BlueprintType)
struct FMandelbrotShaderParam
{
	GENERATED_USTRUCT_BODY()

	friend class UMandelbrotComponent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	int32 Width = 1920;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	int32 Height= 1080;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	float Zoom = FMath::Pow(5.0f, 5.0f);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	FVector2f Center = FVector2f(0.5,0.5);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	int32 Iterations = 1000;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	UTextureRenderTarget2D* RenderTarget;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	int32 Mode = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MandelbrotShaderParam")
	bool bDoUpdate;

	TRefCountPtr<IPooledRenderTarget> ComputeShaderOutput;

private:
	double ZoomLevel;
};

USTRUCT(BlueprintType)
struct FDecayingLineShaderParam
{
	GENERATED_USTRUCT_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Simulation Settings|Init")
	FVector Position;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Simulation Settings|Init")
	float Offset = 10;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Simulation Settings|Init")
	int Octaves = 4;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Simulation Settings|Init")
	FVector2D Dimensions = FVector2D(1920,1080);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Simulation Settings|Runtime", meta = (ClampMin = 0))
	float DecayRate = 0.7f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Simulation Settings|Runtime", meta = (ClampMin = 0))
	float DiffuseRate = 0.8f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, NoClear, Category = "Simulation Materials")
	UTextureRenderTarget2D* RenderTarget;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, NoClear, Category = "Simulation Materials")
	UTextureRenderTarget2D* BufferRenderTarget;

	TRefCountPtr<IPooledRenderTarget> ComputeShaderOutput;
	TRefCountPtr<IPooledRenderTarget> BufferShaderOutput;
};

//对FIntVector2类型的TShaderParameterTypeInfo模板特化，
//用于定义在着色器参数中如何表示FIntVector2类型。
//显式模板特化，为特定类型FIntVector2提供特殊实现
template<>
struct TShaderParameterTypeInfo<FIntVector2>
{
	// 指定基础类型为32位整数,constexpr：编译时常量，零运行时开销,用于Uniform Buffer的内存布局计算
	static constexpr EUniformBufferBaseType BaseType = UBMT_INT32;
	// 指定该类型在HLSL中表示为1行2列的矩阵（即一个包含2个整数的向量）
	static constexpr int32 NumRows = 1;
	static constexpr int32 NumColumns = 2;
	// NumElements为0，表示不是数组. 如果这是一个数组，那么NumElements会表示数组的长度。
	static constexpr int32 NumElements = 0;
	// 对齐要求，使用C++的alignof运算符获取FIntVector2的对齐值
	//alignof(FIntVector2)：编译时操作符，获取FIntVector2的自然对齐要求
	static constexpr int32 Alignment = alignof(FIntVector2);
	// 表示这个类型不存储在常量缓冲区中（可能存储在其他的缓冲区，如结构化缓冲区）
	static constexpr bool bIsStoredInConstantBuffer = false;
	//TAlignedTypedef<FIntVector2, Alignment>：模板元编程类型包装器
	//确保所有使用TAlignedType的地方都遵守指定的对齐要求
	// 使用TAlignedTypedef来获取一个具有指定对齐要求的类型，这里确保类型FIntVector2按照Alignment对齐
	//定义了一个类型别名TAlignedType，它通过TAlignedTypedef模板获取一个具有指定对齐要求的FIntVector2类型。这通常用于确保在C++端创建缓冲区时，数据是按照指定对齐方式排列的。
	using TAlignedType = TAlignedTypedef<FIntVector2, Alignment>::Type;
	// 获取结构体元数据，这里返回nullptr因为FIntVector2不是结构体
	static const FShaderParametersMetadata* GetStructMetadata() { return nullptr; }
};