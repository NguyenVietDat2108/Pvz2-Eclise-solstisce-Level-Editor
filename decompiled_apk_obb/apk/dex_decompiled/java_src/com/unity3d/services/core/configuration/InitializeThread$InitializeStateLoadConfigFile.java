package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateLoadConfigFile extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=4, insnsUnits=92, instructions=43, tries=2
        // const-string: "Unity Ads init: Loading Config File Parameters"
        // const-string: "Unity Ads init: Using default configuration parameters"
        // type-ref: java.io.File
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: com.unity3d.services.core.configuration.Configuration
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadConfigFile->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalConfigurationFilepath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.misc.Utilities.readFileBytes(java.io.File):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.<init>(org.json.JSONObject):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getSdkVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset.<init>(com.unity3d.services.core.configuration.Configuration):void
    }
}
