package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateLoadCache extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=5, insnsUnits=108, instructions=51, tries=2
        // const-string: "Unity Ads init: check if webapp can be loaded from local cache"
        // const-string: "UTF-8"
        // const-string: "Unity Ads init: webapp loaded from local cache"
        // const-string: "load cache"
        // const-string: "Unity Ads init: webapp not found in local cache: "
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.readFileBytes(java.io.File):byte[]
        // invoke: com.unity3d.services.core.misc.Utilities.Sha256(byte[]):java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate.<init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb.<init>(com.unity3d.services.core.configuration.Configuration):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
