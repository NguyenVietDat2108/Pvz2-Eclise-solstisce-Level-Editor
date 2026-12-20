package com.unity3d.services.core.webview.bridge.invocation;
// SourceFile: WebViewBridgeInvocationRunnable.java from classes2.dex
public class WebViewBridgeInvocationRunnable implements java.lang.Runnable {
    private static com.unity3d.services.core.webview.bridge.CallbackStatus _callbackStatus;
    private static android.os.ConditionVariable _responseTimeout;
    private java.lang.String _className;
    private com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback _invocationCallback;
    private java.lang.Object[] _invocationParameters;
    private java.lang.String _methodName;
    private int _timeoutLengthInMilliSeconds;
    private java.lang.reflect.Method _webViewBridgeCallbackMethod;
    private com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker _webViewBridgeInvoker;

    public <init>(com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback, com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.String, java.lang.String, int, java.lang.Object[]):void {
        // registers=12, insnsUnits=43, instructions=23, tries=1
        // const-string: "onInvocationComplete"
        // const-string: "WebViewBridgeInvocation callback method cannot be found"
        // type-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.core.webview.bridge.CallbackStatus
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_webViewBridgeCallbackMethod:java.lang.reflect.Method
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_invocationCallback:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_webViewBridgeInvoker:com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_className:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_methodName:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_timeoutLengthInMilliSeconds:int
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_invocationParameters:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static onInvocationComplete(com.unity3d.services.core.webview.bridge.CallbackStatus):void {
        // registers=2, insnsUnits=17, instructions=11, tries=1
        // type-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_callbackStatus:com.unity3d.services.core.webview.bridge.CallbackStatus
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_responseTimeout:android.os.ConditionVariable
        // invoke: android.os.ConditionVariable.open():void
    }
    public run():void {
        // registers=7, insnsUnits=76, instructions=39, tries=0
        // const-string: "WebViewBridgeInvocationRunnable:run: invokeMethod failure"
        // const-string: "WebViewBridgeInvocationRunnable:run CallbackStatus.Error"
        // type-ref: android.os.ConditionVariable
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_callbackStatus:com.unity3d.services.core.webview.bridge.CallbackStatus
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_responseTimeout:android.os.ConditionVariable
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_webViewBridgeInvoker:com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_className:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_methodName:java.lang.String
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_webViewBridgeCallbackMethod:java.lang.reflect.Method
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_invocationParameters:java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_invocationCallback:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_responseTimeout:android.os.ConditionVariable
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_timeoutLengthInMilliSeconds:int
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_callbackStatus:com.unity3d.services.core.webview.bridge.CallbackStatus
        // field-ref: com.unity3d.services.core.webview.bridge.CallbackStatus->OK:com.unity3d.services.core.webview.bridge.CallbackStatus
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_invocationCallback:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_invocationCallback:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_callbackStatus:com.unity3d.services.core.webview.bridge.CallbackStatus
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable->_invocationCallback:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker.invokeMethod(java.lang.String, java.lang.String, java.lang.reflect.Method, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback.onFailure(java.lang.String, com.unity3d.services.core.webview.bridge.CallbackStatus):void
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback.onSuccess():void
        // invoke: com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback.onFailure(java.lang.String, com.unity3d.services.core.webview.bridge.CallbackStatus):void
        // invoke: com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback.onTimeout():void
    }
}
