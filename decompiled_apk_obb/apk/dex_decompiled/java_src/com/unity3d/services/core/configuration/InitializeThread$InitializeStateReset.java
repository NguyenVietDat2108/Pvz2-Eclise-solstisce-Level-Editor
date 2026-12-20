package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateReset extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private int _resetWebAppTimeout;

    public <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_resetWebAppTimeout:int
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getResetWebappTimeout():int
    }
    private unregisterLifecycleCallbacks():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // invoke: com.unity3d.services.core.api.Lifecycle.getLifecycleListener():com.unity3d.services.core.lifecycle.LifecycleListener
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.api.Lifecycle.getLifecycleListener():com.unity3d.services.core.lifecycle.LifecycleListener
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.unity3d.services.core.api.Lifecycle.setLifecycleListener(com.unity3d.services.core.lifecycle.LifecycleListener):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=6, insnsUnits=134, instructions=65, tries=0
        // const-string: "Unity Ads init: starting init"
        // const-string: "reset webapp"
        // const-string: "Reset failed on opening ConditionVariable"
        // const-string: "Cache directory is NULL"
        // type-ref: android.os.ConditionVariable
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // type-ref: java.lang.Exception
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // type-ref: java.lang.Exception
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_resetWebAppTimeout:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.resetWebViewAppInitialization():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset$1.<init>(com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset, com.unity3d.services.core.webview.WebViewApp, android.os.ConditionVariable):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset.unregisterLifecycleCallbacks():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setCacheDirectory(com.unity3d.services.core.cache.CacheDirectory):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setInitialized(boolean):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfigurationList():java.lang.String[]
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfiguration(java.lang.String):com.unity3d.services.core.configuration.IModuleConfiguration
        // invoke: com.unity3d.services.core.configuration.IModuleConfiguration.resetState(com.unity3d.services.core.configuration.Configuration):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateInitModules.<init>(com.unity3d.services.core.configuration.Configuration):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateReset->_configuration:com.unity3d.services.core.configuration.Configuration
    }
}
