package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateConfig extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private com.unity3d.services.core.configuration.Configuration _localConfig;
    private int _maxRetries;
    private int _retries;
    private long _retryDelay;
    private double _scalingFactor;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // type-ref: com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_maxRetries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_scalingFactor:double
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_localConfig:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getConfigUrl():java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getRetryDelay():long
        // invoke: com.unity3d.services.core.configuration.Configuration.getMaxRetries():int
        // invoke: com.unity3d.services.core.configuration.Configuration.getRetryScalingFactor():double
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=7, insnsUnits=95, instructions=46, tries=1
        // const-string: "Unity Ads init: load configuration from "
        // const-string: "network config request"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_localConfig:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_maxRetries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_scalingFactor:double
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_localConfig:com.unity3d.services.core.configuration.Configuration
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getConfigUrl():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.makeRequest():void
        // invoke: com.unity3d.services.core.configuration.Configuration.getDelayWebViewUpdate():boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView.<init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCache.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState, long):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.InitializeThread$InitializeState, com.unity3d.services.core.configuration.Configuration):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateConfig->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
