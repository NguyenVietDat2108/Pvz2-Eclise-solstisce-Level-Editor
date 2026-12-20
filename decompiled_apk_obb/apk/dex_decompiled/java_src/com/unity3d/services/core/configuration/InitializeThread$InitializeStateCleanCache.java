package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateCleanCache extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private com.unity3d.services.core.configuration.InitializeThread$InitializeState _nextState;

    public <init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.configuration.InitializeThread$InitializeState):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache->_nextState:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=4, insnsUnits=53, instructions=24, tries=1
        // const-string: "Failure trying to clean cache: "
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache->_nextState:com.unity3d.services.core.configuration.InitializeThread$InitializeState
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalConfigurationFilepath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
