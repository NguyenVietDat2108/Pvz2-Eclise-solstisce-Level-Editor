package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateCheckForUpdatedWebView extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private com.unity3d.services.core.configuration.Configuration _localWebViewConfiguration;
    private byte[] _localWebViewData;

    public <init>(com.unity3d.services.core.configuration.Configuration, byte[], com.unity3d.services.core.configuration.Configuration):void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewData:byte[]
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewConfiguration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=5, insnsUnits=128, instructions=62, tries=2
        // const-string: "UTF-8"
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate
        // type-ref: java.lang.String
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewData:byte[]
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewConfiguration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewConfiguration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewConfiguration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewData:byte[]
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewConfiguration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_localWebViewData:byte[]
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCheckForUpdatedWebView->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.misc.Utilities.Sha256(byte[]):java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.setLatestConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getSdkVersion():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate.<init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate.<init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateLoadWeb.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCache.<init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.configuration.InitializeThread$InitializeState):void
    }
}
