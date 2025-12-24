// Some copyright should be here...

using UnrealBuildTool;
using System.IO;
public class SceneViewEX : ModuleRules
{
	public SceneViewEX(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		PublicIncludePaths.AddRange(
			new string[] {
				// ... add public include paths required here ...
			}
			);
				
		
		PrivateIncludePaths.AddRange(
			new string[] {
				// ... add other private include paths required here ...
			}
			);
			
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				// ... add other public dependencies that you statically link with here ...
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				"Renderer",
				"RenderCore",
				"RHI",
				"Projects"
				// ... add private dependencies that you statically link with here ...	
			}
			);
		
		//获取引擎目录的绝对路径
		//Target.RelativeEnginePath：UE构建系统提供的引擎相对路径
		//Path.GetFullPath：转换为完整绝对路径
		//结果：EngineDir = "C:/UE/UE5/Engine/" 这样的完整路径
		var EngineDir = Path.GetFullPath(Target.RelativeEnginePath);
		
		//核心功能：将引擎渲染器的私有头文件目录添加到包含路径
		//当插件需要包含引擎私有目录中的头文件时（例如，访问一些不暴露给模块的公共接口的内部函数或类），就必须将包含这些头文件的目录添加到私有包含路径中。
		//注意：直接包含引擎的私有头文件可能会导致插件与引擎版本的紧密耦合，因此需要谨慎使用，并且通常只在编写深度集成到引擎渲染管道的插件时才需要。
		PrivateIncludePaths.AddRange(new string[]
		{
			Path.Combine(EngineDir, "Source/Runtime/Renderer/Private"),
			Path.Combine(EngineDir, "Source/Runtime/Renderer/Internal")
		});
		
		DynamicallyLoadedModuleNames.AddRange(
			new string[]
			{
				// ... add any modules that your module loads dynamically here ...
			}
			);
	}
}
