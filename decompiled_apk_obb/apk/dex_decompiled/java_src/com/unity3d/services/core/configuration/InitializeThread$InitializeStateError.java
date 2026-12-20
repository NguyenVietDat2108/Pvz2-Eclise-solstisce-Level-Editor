package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateError extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    protected com.unity3d.services.core.configuration.Configuration _configuration;
    java.lang.Exception _exception;
    java.lang.String _state;

    public <init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_state:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_exception:java.lang.Exception
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=8, insnsUnits=88, instructions=42, tries=0
        // const-string: "Unity Ads init: halting init in "
        // const-string: ": "
        // const-string: "native_initialization_failed"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError$1
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_state:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_exception:java.lang.Exception
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_state:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError->_exception:java.lang.Exception
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfigurationList():java.lang.String[]
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfiguration(java.lang.String):com.unity3d.services.core.configuration.IModuleConfiguration
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.configuration.IModuleConfiguration.initErrorState(com.unity3d.services.core.configuration.Configuration, java.lang.String, java.lang.String):boolean
        // invoke: com.unity3d.services.core.request.SDKMetrics.getInstance():com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError$1.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeStateError):void
        // invoke: com.unity3d.services.core.request.ISDKMetrics.sendEventWithTags(java.lang.String, java.util.Map):void
    }
}
