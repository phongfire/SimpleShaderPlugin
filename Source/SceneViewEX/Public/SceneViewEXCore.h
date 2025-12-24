#pragma once
#include "CoreMinimal.h"//包含了UE4和UE5的核心功能头文件。
#include "RenderGraphUtils.h"
#include "SceneViewExtension.h"//包含了与场景视图扩展相关的头文件。
#include "PostProcess/PostProcessing.h"
#include "PostProcess/PostProcessMaterial.h"

//这里根据引擎版本进行条件编译。在引擎主版本号为5且次版本号大于等于4时，包含DataDrivenShaderPlatformInfo.h头文件。
#if ENGINE_MAJOR_VERSION >= 5 && ENGINE_MINOR_VERSION >= 4
#include "DataDrivenShaderPlatformInfo.h"
#endif

//SceneViewExtension
class FTestSceneViewExtension : public FSceneViewExtensionBase
{
public:
	FTestSceneViewExtension(const FAutoRegister& AutoRegister);

	virtual void SetupViewFamily(FSceneViewFamily& InViewFamily) override{};
	virtual void SetupView(FSceneViewFamily& InViewFamily, FSceneView& InView) override{};
	virtual void BeginRenderViewFamily(FSceneViewFamily& InViewFamily) override{};

	// 用于订阅后处理通道，允许在后处理阶段插入自定义逻辑。
	//virtual void SubscribeToPostProcessingPass(EPostProcessingPass PassId, FAfterPassCallbackDelegateArray& InOutPassCallbacks, bool bIsPassEnabled);
	virtual void SubscribeToPostProcessingPass(EPostProcessingPass PassID, const FSceneView& InView, FPostProcessingPassDelegateArray& InOutPassCallbacks, bool bIsPassEnabled);
	// 自定义的后处理函数，用于实现自定义后处理逻辑，接收渲染图构建器、场景视图和后处理材质输入作为参数。
	FScreenPassTexture CustomProcessing(FRDGBuilder& GraphBuilder, const FSceneView& SceneView, const FPostProcessMaterialInputs& Inputs);
};

//定义了一个着色器参数结构体，用于包含常见的着色器参数
BEGIN_SHADER_PARAMETER_STRUCT(FTestCommonShaderParameters, )
	SHADER_PARAMETER_STRUCT_REF(FViewUniformShaderParameters, ViewUniformBuffer)//引用了视图的统一缓冲区参数
END_SHADER_PARAMETER_STRUCT()

//CS
class FTestCS : public FGlobalShader
{
public:
	DECLARE_GLOBAL_SHADER(FTestCS)
	SHADER_USE_PARAMETER_STRUCT(FTestCS, FGlobalShader)
	
	BEGIN_SHADER_PARAMETER_STRUCT(FParameters,)
		SHADER_PARAMETER_STRUCT_INCLUDE(FTestCommonShaderParameters, CommonParameters)
		SHADER_PARAMETER(FIntRect, ViewportRect)
		SHADER_PARAMETER(FVector2f, ViewportInvSize)
		SHADER_PARAMETER(FVector2f, SceneColorUVScale)
		SHADER_PARAMETER_RDG_TEXTURE(Texture2D, OriginalSceneColor)
		SHADER_PARAMETER_RDG_TEXTURE_UAV(RWTexture2D<float4>, Output)
	END_SHADER_PARAMETER_STRUCT()

	static bool ShouldCompilePermutation(const FGlobalShaderPermutationParameters& Parameters)
	{
		return IsFeatureLevelSupported(Parameters.Platform,ERHIFeatureLevel::SM5);
	}
};