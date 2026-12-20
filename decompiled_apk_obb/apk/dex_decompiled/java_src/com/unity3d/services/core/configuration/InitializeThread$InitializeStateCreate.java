package com.unity3d.services.core.configuration;
// SourceFile: InitializeThread.java from classes2.dex
public class InitializeThread$InitializeStateCreate extends com.unity3d.services.core.configuration.InitializeThread$InitializeState {
    public static final java.lang.String InitializeStateCreateStateName;
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private java.lang.String _webViewData;

    public <init>(com.unity3d.services.core.configuration.Configuration, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_webViewData:java.lang.String
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeState.<init>(com.unity3d.services.core.configuration.InitializeThread$1):void
    }
    public execute():com.unity3d.services.core.configuration.InitializeThread$InitializeState {
        // registers=5, insnsUnits=79, instructions=38, tries=1
        // const-string: "create webapp"
        // const-string: "Unity Ads init: creating webapp"
        // const-string: "Unity Ads WebApp creation failed"
        // const-string: "Illegal Thread"
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateComplete
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // type-ref: java.lang.Exception
        // type-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_webViewData:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.setWebViewData(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.create(com.unity3d.services.core.configuration.Configuration):boolean
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateComplete.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebAppFailureMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebAppFailureMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread$InitializeStateError.<init>(java.lang.String, java.lang.Exception, com.unity3d.services.core.configuration.Configuration):void
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_configuration:com.unity3d.services.core.configuration.Configuration
    }
    public getWebData():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.InitializeThread$InitializeStateCreate->_webViewData:java.lang.String
    }
}
