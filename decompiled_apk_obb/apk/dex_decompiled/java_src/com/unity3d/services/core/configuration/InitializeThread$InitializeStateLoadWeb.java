package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateLoadWeb extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private int _maxRetries;
    private int _retries;
    private long _retryDelay;
    private double _scalingFactor;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_maxRetries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_scalingFactor:double
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getRetryDelay():long
        // invoke: com.unity3d.services.core.configuration.Configuration.getMaxRetries():int
        // invoke: com.unity3d.services.core.configuration.Configuration.getRetryScalingFactor():double
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=5, insnsUnits=159, instructions=77, tries=2
        // const-string: "Unity Ads init: loading webapp from "
        // const-string: "GET"
        // const-string: "Invalid webViewHash"
        // const-string: "invalid hash"
        // const-string: "network webview request"
        // const-string: "Malformed URL"
        // const-string: "malformed webview request"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.WebRequest
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // type-ref: java.lang.Exception
        // type-ref: java.io.File
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_maxRetries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_scalingFactor:double
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewUrl():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewUrl():java.lang.String
        // invoke: com.unity3d.services.core.request.WebRequest.<init>(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.core.request.WebRequest.makeRequest():java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: com.unity3d.services.core.misc.Utilities.Sha256(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.writeFile(java.io.File, java.lang.String):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate.<init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState, long):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateNetworkError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.InitializeThread$InitializeState, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
