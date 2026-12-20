package com.unity3d.services.ads.api;
// SourceFile: Token.java from classes2.dex
public class Token {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static appendTokens(org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=26, instructions=14, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.token.TokenError->JSON_EXCEPTION:com.unity3d.services.ads.token.TokenError
        // invoke: com.unity3d.services.ads.token.TokenStorage.appendTokens(org.json.JSONArray):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static createTokens(org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=26, instructions=14, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.token.TokenError->JSON_EXCEPTION:com.unity3d.services.ads.token.TokenError
        // invoke: com.unity3d.services.ads.token.TokenStorage.createTokens(org.json.JSONArray):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static deleteTokens(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.token.TokenStorage.deleteTokens():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setPeekMode(java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.ads.token.TokenStorage.setPeekMode(boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
