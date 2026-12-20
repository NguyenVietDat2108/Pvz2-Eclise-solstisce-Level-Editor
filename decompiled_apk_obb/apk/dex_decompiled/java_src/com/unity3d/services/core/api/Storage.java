package com.unity3d.services.core.api;
// SourceFile: Storage.java from classes2.dex
public class Storage {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static clear(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=42, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_CLEAR_STORAGE:com.unity3d.services.core.device.StorageError
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_STORAGE:com.unity3d.services.core.device.StorageError
        // invoke: com.unity3d.services.core.api.Storage.getStorage(java.lang.String):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.clearStorage():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static delete(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=42, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_DELETE_VALUE:com.unity3d.services.core.device.StorageError
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_STORAGE:com.unity3d.services.core.device.StorageError
        // invoke: com.unity3d.services.core.api.Storage.getStorage(java.lang.String):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.delete(java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static get(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=45, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_VALUE:com.unity3d.services.core.device.StorageError
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_STORAGE:com.unity3d.services.core.device.StorageError
        // invoke: com.unity3d.services.core.api.Storage.getStorage(java.lang.String):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getKeys(java.lang.String, java.lang.String, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=57, instructions=29, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_STORAGE:com.unity3d.services.core.device.StorageError
        // invoke: com.unity3d.services.core.api.Storage.getStorage(java.lang.String):com.unity3d.services.core.device.Storage
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.core.device.Storage.getKeys(java.lang.String, boolean):java.util.List
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    private static getStorage(java.lang.String):com.unity3d.services.core.device.Storage {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.unity3d.services.core.device.StorageManager$StorageType.valueOf(java.lang.String):com.unity3d.services.core.device.StorageManager$StorageType
        // invoke: com.unity3d.services.core.device.StorageManager.getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage
    }
    public static read(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_STORAGE:com.unity3d.services.core.device.StorageError
        // invoke: com.unity3d.services.core.api.Storage.getStorage(java.lang.String):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.readStorage():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static set(java.lang.String, java.lang.String, java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.api.Storage.set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static set(java.lang.String, java.lang.String, java.lang.Double, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.api.Storage.set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static set(java.lang.String, java.lang.String, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.api.Storage.set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static set(java.lang.String, java.lang.String, java.lang.Long, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.api.Storage.set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    private static set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=45, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_SET_VALUE:com.unity3d.services.core.device.StorageError
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_STORAGE:com.unity3d.services.core.device.StorageError
        // invoke: com.unity3d.services.core.api.Storage.getStorage(java.lang.String):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.set(java.lang.String, java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static set(java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.api.Storage.set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static set(java.lang.String, java.lang.String, org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.api.Storage.set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static set(java.lang.String, java.lang.String, org.json.JSONObject, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.api.Storage.set(java.lang.String, java.lang.String, java.lang.Object, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static write(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=42, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_WRITE_STORAGE_TO_CACHE:com.unity3d.services.core.device.StorageError
        // field-ref: com.unity3d.services.core.device.StorageError->COULDNT_GET_STORAGE:com.unity3d.services.core.device.StorageError
        // invoke: com.unity3d.services.core.api.Storage.getStorage(java.lang.String):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.writeStorage():boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
