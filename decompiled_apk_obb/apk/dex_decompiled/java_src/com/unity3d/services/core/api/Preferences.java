package com.unity3d.services.core.api;
// SourceFile: Preferences.java from classes2.dex
public class Preferences {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getBoolean(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.preferences.PreferencesError->COULDNT_GET_VALUE:com.unity3d.services.core.preferences.PreferencesError
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.getBoolean(java.lang.String, java.lang.String):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getFloat(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.preferences.PreferencesError->COULDNT_GET_VALUE:com.unity3d.services.core.preferences.PreferencesError
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.getFloat(java.lang.String, java.lang.String):java.lang.Float
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getInt(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.preferences.PreferencesError->COULDNT_GET_VALUE:com.unity3d.services.core.preferences.PreferencesError
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.getInteger(java.lang.String, java.lang.String):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getLong(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.preferences.PreferencesError->COULDNT_GET_VALUE:com.unity3d.services.core.preferences.PreferencesError
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.getLong(java.lang.String, java.lang.String):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getString(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.preferences.PreferencesError->COULDNT_GET_VALUE:com.unity3d.services.core.preferences.PreferencesError
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static hasKey(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.hasKey(java.lang.String, java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static removeKey(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.removeKey(java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setBoolean(java.lang.String, java.lang.String, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.setBoolean(java.lang.String, java.lang.String, java.lang.Boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setFloat(java.lang.String, java.lang.String, java.lang.Double, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.setFloat(java.lang.String, java.lang.String, java.lang.Double):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setInt(java.lang.String, java.lang.String, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.setInteger(java.lang.String, java.lang.String, java.lang.Integer):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setLong(java.lang.String, java.lang.String, java.lang.Long, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.setLong(java.lang.String, java.lang.String, java.lang.Long):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setString(java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.preferences.AndroidPreferences.setString(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
