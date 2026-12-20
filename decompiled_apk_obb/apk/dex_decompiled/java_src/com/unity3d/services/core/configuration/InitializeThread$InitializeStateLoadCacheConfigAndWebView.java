package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateLoadCacheConfigAndWebView extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private com.unity3d.services.core.configuration.Configuration _localConfig;

    public <init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.configuration.Configuration):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView->_localConfig:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=5, insnsUnits=38, instructions=18, tries=1
        // type-ref: java.io.File
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView->_localConfig:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.access$100(java.io.File):byte[]
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView.<init>(com.unity3d.services.core.configuration.Configuration, byte[], com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache.<init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.configuration.InitializeThread$InitializeState):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadCacheConfigAndWebView->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
