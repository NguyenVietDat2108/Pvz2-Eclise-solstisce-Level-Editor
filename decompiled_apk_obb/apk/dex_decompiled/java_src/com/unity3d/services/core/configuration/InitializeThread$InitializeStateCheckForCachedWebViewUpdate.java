package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateCheckForCachedWebViewUpdate extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForCachedWebViewUpdate->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=4, insnsUnits=52, instructions=25, tries=1
        // const-string: "UTF-8"
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForCachedWebViewUpdate->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForCachedWebViewUpdate->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForCachedWebViewUpdate->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.access$100(java.io.File):byte[]
        // invoke: com.unity3d.services.core.misc.Utilities.Sha256(byte[]):java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache.<init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateDownloadWebView.<init>(com.unity3d.services.core.configuration.Configuration):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForCachedWebViewUpdate->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
