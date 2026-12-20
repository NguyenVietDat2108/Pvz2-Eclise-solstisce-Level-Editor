package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateDownloadWebView extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private int _retries;
    private long _retryDelay;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_retryDelay:long
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getRetryDelay():long
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=5, insnsUnits=119, instructions=59, tries=2
        // const-string: "Unity Ads init: downloading webapp from "
        // const-string: "GET"
        // const-string: "Malformed URL"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.WebRequest
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_retries:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView->_retries:int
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
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache.<init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getMaxRetries():int
        // invoke: com.unity3d.services.core.configuration.Configuration.getRetryScalingFactor():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateRetry.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeState, long):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
}
