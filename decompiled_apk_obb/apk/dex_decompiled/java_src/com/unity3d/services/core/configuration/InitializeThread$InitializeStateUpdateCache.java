package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateUpdateCache extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private java.lang.String _webViewData;

    public <init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_webViewData:java.lang.String
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=4, insnsUnits=51, instructions=25, tries=1
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCacheIgnoreError
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_webViewData:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_webViewData:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.writeFile(java.io.File, java.lang.String):boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalConfigurationFilepath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getJSONString():java.lang.String
        // invoke: com.unity3d.services.core.misc.Utilities.writeFile(java.io.File, java.lang.String):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCleanCacheIgnoreError.<init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.configuration.InitializeThread$InitializeState):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateUpdateCache->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
