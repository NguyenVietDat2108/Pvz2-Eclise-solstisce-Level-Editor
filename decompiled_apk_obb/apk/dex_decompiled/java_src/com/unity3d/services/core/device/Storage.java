package com.unity3d.services.core.device;
// SourceFile: Storage.java from classes2.dex
public class Storage extends com.unity3d.services.core.misc.JsonStorage {
    private java.lang.String _targetFileName;
    private com.unity3d.services.core.device.StorageManager$StorageType _type;

    public <init>(java.lang.String, com.unity3d.services.core.device.StorageManager$StorageType):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.core.device.Storage->_targetFileName:java.lang.String
        // field-ref: com.unity3d.services.core.device.Storage->_type:com.unity3d.services.core.device.StorageManager$StorageType
        // invoke: com.unity3d.services.core.misc.JsonStorage.<init>():void
    }
    public clearStorage():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=1
        // type-ref: java.io.File
        // field-ref: com.unity3d.services.core.device.Storage->_targetFileName:java.lang.String
        // invoke: com.unity3d.services.core.device.Storage.clearData():void
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
    }
    public getType():com.unity3d.services.core.device.StorageManager$StorageType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.device.Storage->_type:com.unity3d.services.core.device.StorageManager$StorageType
    }
    public initStorage():boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // invoke: com.unity3d.services.core.device.Storage.readStorage():boolean
        // invoke: com.unity3d.services.core.misc.JsonStorage.initData():boolean
    }
    public readStorage():boolean {
        // registers=5, insnsUnits=60, instructions=35, tries=5
        // const-string: "Failed to read storage JSON file:"
        // const-string: "Storage JSON file not found in local cache:"
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.device.Storage->_targetFileName:java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.readFileBytes(java.io.File):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.device.Storage.setData(org.json.JSONObject):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    public sendEvent(com.unity3d.services.core.device.StorageEvent, java.lang.Object):void {
        // registers=8, insnsUnits=44, instructions=26, tries=1
        // const-string: "Couldn't send storage event to WebApp"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->STORAGE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.device.Storage->_type:com.unity3d.services.core.device.StorageManager$StorageType
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.device.StorageManager$StorageType.name():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public storageFileExists():boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // type-ref: java.io.File
        // field-ref: com.unity3d.services.core.device.Storage->_targetFileName:java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    public writeStorage():boolean {
        // registers=3, insnsUnits=34, instructions=21, tries=1
        // type-ref: java.io.File
        // field-ref: com.unity3d.services.core.device.Storage->_targetFileName:java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.device.Storage.getData():org.json.JSONObject
        // invoke: com.unity3d.services.core.device.Storage.getData():org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.unity3d.services.core.misc.Utilities.writeFile(java.io.File, java.lang.String):boolean
    }
}
