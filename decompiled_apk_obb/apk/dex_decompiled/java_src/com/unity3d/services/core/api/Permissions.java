package com.unity3d.services.core.api;
// SourceFile: Permissions.java from classes2.dex
public class Permissions {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static checkPermission(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=59, instructions=31, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_CONTEXT_NULL:com.unity3d.services.core.device.DeviceError
        // field-ref: com.unity3d.services.core.api.PermissionsError->ERROR_CHECKING_PERMISSION:com.unity3d.services.core.api.PermissionsError
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.checkPermission(java.lang.String, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getPermissions(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=8, insnsUnits=88, instructions=46, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.DeviceError->APPLICATION_CONTEXT_NULL:com.unity3d.services.core.device.DeviceError
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: android.content.pm.PackageInfo->requestedPermissions:java.lang.String[]
        // field-ref: com.unity3d.services.core.api.PermissionsError->NO_REQUESTED_PERMISSIONS:com.unity3d.services.core.api.PermissionsError
        // field-ref: com.unity3d.services.core.api.PermissionsError->COULDNT_GET_PERMISSIONS:com.unity3d.services.core.api.PermissionsError
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static requestPermissions(org.json.JSONArray, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=8, insnsUnits=99, instructions=51, tries=1
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.adunit.AdUnitError->ADUNIT_NULL:com.unity3d.services.ads.adunit.AdUnitError
        // field-ref: com.unity3d.services.core.api.PermissionsError->ERROR_REQUESTING_PERMISSIONS:com.unity3d.services.core.api.PermissionsError
        // field-ref: com.unity3d.services.core.api.PermissionsError->NO_REQUESTED_PERMISSIONS:com.unity3d.services.core.api.PermissionsError
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: com.unity3d.services.ads.api.AdUnit.getAdUnitActivity():com.unity3d.services.ads.adunit.AdUnitActivity
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.requestPermissions(java.lang.String[], int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
