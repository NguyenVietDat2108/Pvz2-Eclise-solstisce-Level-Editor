package com.unity3d.services.core.webview;
// SourceFile: WebViewApp.java from classes2.dex
public class WebViewApp implements com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker {
    private static final int INVOKE_JS_CHARS_LENGTH;
    private static android.os.ConditionVariable _conditionVariable;
    private static com.unity3d.services.core.webview.WebViewApp _currentApp;
    private static java.util.concurrent.atomic.AtomicReference _initialized;
    private static java.util.concurrent.atomic.AtomicReference _webAppFailureCode;
    private static java.util.concurrent.atomic.AtomicReference _webAppFailureMessage;
    private com.unity3d.services.core.configuration.Configuration _configuration;
    private java.util.HashMap _nativeCallbacks;
    private boolean _webAppLoaded;
    private com.unity3d.services.core.webview.WebView _webView;

    static <clinit>():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_initialized:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureMessage:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureCode:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppLoaded:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(com.unity3d.services.core.configuration.Configuration):void {
        // registers=4, insnsUnits=51, instructions=23, tries=0
        // type-ref: com.unity3d.services.core.webview.WebView
        // type-ref: com.unity3d.services.core.webview.WebViewApp$WebAppClient
        // type-ref: com.unity3d.services.core.webview.WebViewApp$WebAppChromeClient
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppLoaded:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webView:com.unity3d.services.core.webview.WebView
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webView:com.unity3d.services.core.webview.WebView
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebAppApiClassList():java.lang.Class[]
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridge.setClassTable(java.lang.Class[]):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.webview.WebView.<init>(android.content.Context):void
        // invoke: com.unity3d.services.core.webview.WebViewApp$WebAppClient.<init>(com.unity3d.services.core.webview.WebViewApp, com.unity3d.services.core.webview.WebViewApp$1):void
        // invoke: com.unity3d.services.core.webview.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.unity3d.services.core.webview.WebViewApp$WebAppChromeClient.<init>(com.unity3d.services.core.webview.WebViewApp, com.unity3d.services.core.webview.WebViewApp$1):void
        // invoke: com.unity3d.services.core.webview.WebView.setWebChromeClient(android.webkit.WebChromeClient):void
    }
    <init>(com.unity3d.services.core.configuration.Configuration, com.unity3d.services.core.webview.WebViewApp$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.webview.WebViewApp.<init>(com.unity3d.services.core.configuration.Configuration):void
    }
    static access$300():android.os.ConditionVariable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_conditionVariable:android.os.ConditionVariable
    }
    public static create(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=6, insnsUnits=103, instructions=54, tries=0
        // const-string: "native_webview_creation_failed"
        // const-string: "Cannot call create() from main thread!"
        // type-ref: com.unity3d.services.core.webview.WebViewApp$1
        // type-ref: android.os.ConditionVariable
        // type-ref: com.unity3d.services.core.webview.WebViewApp$2
        // type-ref: java.lang.IllegalThreadStateException
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_conditionVariable:android.os.ConditionVariable
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp$1.<init>(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewAppCreateTimeout():long
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppInitialized():boolean
        // invoke: com.unity3d.services.core.request.SDKMetrics.getInstance():com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.webview.WebViewApp$2.<init>(boolean, boolean, boolean):void
        // invoke: com.unity3d.services.core.request.ISDKMetrics.sendEventWithTags(java.lang.String, java.util.Map):void
        // invoke: java.lang.IllegalThreadStateException.<init>(java.lang.String):void
    }
    public static getCurrentApp():com.unity3d.services.core.webview.WebViewApp {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_currentApp:com.unity3d.services.core.webview.WebViewApp
    }
    private invokeJavascriptMethod(java.lang.String, java.lang.String, org.json.JSONArray):void {
        // registers=6, insnsUnits=86, instructions=38, tries=0
        // const-string: "javascript:window."
        // const-string: "."
        // const-string: "("
        // const-string: ");"
        // const-string: "Invoking javascript: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getWebView():com.unity3d.services.core.webview.WebView
        // invoke: com.unity3d.services.core.webview.WebView.invokeJavascript(java.lang.String):void
    }
    public static setCurrentApp(com.unity3d.services.core.webview.WebViewApp):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_currentApp:com.unity3d.services.core.webview.WebViewApp
    }
    public addCallback(com.unity3d.services.core.webview.bridge.NativeCallback):void {
        // registers=5, insnsUnits=28, instructions=16, tries=1
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.core.webview.bridge.NativeCallback.getId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getCallback(java.lang.String):com.unity3d.services.core.webview.bridge.NativeCallback {
        // registers=4, insnsUnits=16, instructions=11, tries=1
        // type-ref: com.unity3d.services.core.webview.bridge.NativeCallback
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public getConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_configuration:com.unity3d.services.core.configuration.Configuration
    }
    public getWebAppFailureCode():int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureCode:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public getWebAppFailureMessage():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureMessage:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public getWebView():com.unity3d.services.core.webview.WebView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webView:com.unity3d.services.core.webview.WebView
    }
    public invokeCallback(com.unity3d.services.core.webview.bridge.Invocation):boolean {
        // registers=11, insnsUnits=161, instructions=80, tries=1
        // const-string: "invokeBatchCallback ignored because web app is not loaded"
        // const-string: "nativebridge"
        // const-string: "handleCallback"
        // const-string: "Error while invoking batch response for WebView"
        // type-ref: org.json.JSONArray
        // type-ref: java.util.ArrayList
        // type-ref: com.unity3d.services.core.webview.bridge.CallbackStatus
        // type-ref: java.lang.Enum
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppLoaded():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.unity3d.services.core.webview.bridge.Invocation.getResponses():java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.Arrays.copyOfRange(java.lang.Object[], int, int):java.lang.Object[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.bridge.CallbackStatus.toString():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.lang.Enum.name():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.invokeJavascriptMethod(java.lang.String, java.lang.String, org.json.JSONArray):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public invokeMethod(java.lang.String, java.lang.String, java.lang.reflect.Method, java.lang.Object[]):boolean {
        // registers=7, insnsUnits=76, instructions=38, tries=1
        // const-string: "invokeMethod ignored because web app is not loaded"
        // const-string: "nativebridge"
        // const-string: "handleInvocation"
        // const-string: "Error invoking javascript method"
        // type-ref: org.json.JSONArray
        // type-ref: com.unity3d.services.core.webview.bridge.NativeCallback
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppLoaded():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.bridge.NativeCallback.<init>(java.lang.reflect.Method):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.addCallback(com.unity3d.services.core.webview.bridge.NativeCallback):void
        // invoke: com.unity3d.services.core.webview.bridge.NativeCallback.getId():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.invokeJavascriptMethod(java.lang.String, java.lang.String, org.json.JSONArray):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public isWebAppInitialized():boolean {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_initialized:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isWebAppLoaded():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppLoaded:boolean
    }
    public removeCallback(com.unity3d.services.core.webview.bridge.NativeCallback):void {
        // registers=4, insnsUnits=20, instructions=13, tries=1
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_nativeCallbacks:java.util.HashMap
        // invoke: com.unity3d.services.core.webview.bridge.NativeCallback.getId():java.lang.String
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public resetWebViewAppInitialization():void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: ""
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppLoaded:boolean
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureCode:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureMessage:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_initialized:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean {
        // registers=7, insnsUnits=60, instructions=31, tries=1
        // const-string: "sendEvent ignored because web app is not loaded"
        // const-string: "nativebridge"
        // const-string: "handleEvent"
        // const-string: "Error while sending event to WebView"
        // type-ref: org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.isWebAppLoaded():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.lang.Enum.name():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.lang.Enum.name():java.lang.String
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.WebViewApp.invokeJavascriptMethod(java.lang.String, java.lang.String, org.json.JSONArray):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public setConfiguration(com.unity3d.services.core.configuration.Configuration):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_configuration:com.unity3d.services.core.configuration.Configuration
    }
    public setWebAppFailureCode(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureCode:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public setWebAppFailureMessage(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppFailureMessage:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public setWebAppInitialized(boolean):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_initialized:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_conditionVariable:android.os.ConditionVariable
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: android.os.ConditionVariable.open():void
    }
    public setWebAppLoaded(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webAppLoaded:boolean
    }
    public setWebView(com.unity3d.services.core.webview.WebView):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp->_webView:com.unity3d.services.core.webview.WebView
    }
}
