package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateComplete extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateComplete->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=6, insnsUnits=30, instructions=17, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateComplete->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateComplete->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateComplete->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfigurationList():java.lang.String[]
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfiguration(java.lang.String):com.unity3d.services.core.configuration.IModuleConfiguration
        // invoke: com.unity3d.services.core.configuration.IModuleConfiguration.initCompleteState(com.unity3d.services.core.configuration.Configuration):boolean
    }
}
