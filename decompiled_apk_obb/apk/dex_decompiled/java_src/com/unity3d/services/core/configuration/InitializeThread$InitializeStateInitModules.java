package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateInitModules extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    public static final java.lang.String InitializeStateInitModuleStateName;
    private com.unity3d.services.core.configuration.Configuration _configuration;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // const-string: "Unity Ads config server resolves to loopback address (due to ad blocker?)"
        // const-string: "init modules"
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // type-ref: java.lang.Exception
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfigurationList():java.lang.String[]
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfiguration(java.lang.String):com.unity3d.services.core.configuration.IModuleConfiguration
        // invoke: com.unity3d.services.core.configuration.IModuleConfiguration.initModuleState(com.unity3d.services.core.configuration.Configuration):boolean
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig.<init>(com.unity3d.services.core.configuration.Configuration):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
