package com.unity3d.ads.metadata;
// SourceFile: MetaData.java from classes2.dex
public class MetaData extends com.unity3d.services.core.misc.JsonStorage {
    private java.lang.String _category;
    protected android.content.Context _context;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.ads.metadata.MetaData->_context:android.content.Context
        // invoke: com.unity3d.services.core.misc.JsonStorage.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    private getActualKey(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.ads.metadata.MetaData.getCategory():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.ads.metadata.MetaData.getCategory():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private set(java.lang.String, int):boolean {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.ads.metadata.MetaData.set(java.lang.String, java.lang.Object):boolean
    }
    private set(java.lang.String, long):boolean {
        // registers=4, insnsUnits=14, instructions=10, tries=1
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.ads.metadata.MetaData.set(java.lang.String, java.lang.Object):boolean
    }
    private set(java.lang.String, boolean):boolean {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.ads.metadata.MetaData.set(java.lang.String, java.lang.Object):boolean
    }
    public commit():void {
        // registers=7, insnsUnits=111, instructions=56, tries=1
        // const-string: "Exception merging JSONs"
        // const-string: "Unity Ads could not commit metadata due to storage error"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.ads.metadata.MetaData->_context:android.content.Context
        // field-ref: com.unity3d.services.core.device.StorageManager$StorageType->PUBLIC:com.unity3d.services.core.device.StorageManager$StorageType
        // field-ref: com.unity3d.services.core.device.StorageEvent->SET:com.unity3d.services.core.device.StorageEvent
        // invoke: com.unity3d.services.core.device.StorageManager.init(android.content.Context):boolean
        // invoke: com.unity3d.services.core.device.StorageManager.getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.ads.metadata.MetaData.getData():org.json.JSONObject
        // invoke: com.unity3d.ads.metadata.MetaData.getData():org.json.JSONObject
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.ads.metadata.MetaData.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.device.Storage.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.device.Storage.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.ads.metadata.MetaData.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.device.Storage.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.misc.Utilities.mergeJsonObjects(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.device.Storage.set(java.lang.String, java.lang.Object):boolean
        // invoke: com.unity3d.services.core.device.Storage.writeStorage():boolean
        // invoke: com.unity3d.ads.metadata.MetaData.getData():org.json.JSONObject
        // invoke: com.unity3d.services.core.device.Storage.sendEvent(com.unity3d.services.core.device.StorageEvent, java.lang.Object):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public getCategory():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.ads.metadata.MetaData->_category:java.lang.String
    }
    public set(java.lang.String, java.lang.Object):boolean {
        // registers=6, insnsUnits=73, instructions=37, tries=1
        // const-string: ".value"
        // const-string: ".ts"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.ads.metadata.MetaData.initData():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.ads.metadata.MetaData.getActualKey(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.set(java.lang.String, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.ads.metadata.MetaData.getActualKey(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.misc.JsonStorage.set(java.lang.String, java.lang.Object):boolean
    }
    public setCategory(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.ads.metadata.MetaData->_category:java.lang.String
    }
    protected setRaw(java.lang.String, java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // invoke: com.unity3d.ads.metadata.MetaData.initData():boolean
        // invoke: com.unity3d.ads.metadata.MetaData.getActualKey(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.set(java.lang.String, java.lang.Object):boolean
    }
}
