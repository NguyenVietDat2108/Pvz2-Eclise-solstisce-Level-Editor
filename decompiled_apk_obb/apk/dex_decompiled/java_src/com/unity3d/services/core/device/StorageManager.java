package com.unity3d.services.core.device;
// SourceFile: StorageManager.java from classes2.dex
public class StorageManager {
    private static final java.util.Map _storageFileMap;
    private static final java.util.List _storages;

    static <clinit>():void {
        // registers=1, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // field-ref: com.unity3d.services.core.device.StorageManager->_storageFileMap:java.util.Map
        // field-ref: com.unity3d.services.core.device.StorageManager->_storages:java.util.List
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addStorageLocation(com.unity3d.services.core.device.StorageManager$StorageType, java.lang.String):void {
        // registers=5, insnsUnits=19, instructions=12, tries=1
        // type-ref: com.unity3d.services.core.device.StorageManager
        // field-ref: com.unity3d.services.core.device.StorageManager->_storageFileMap:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage {
        // registers=5, insnsUnits=40, instructions=25, tries=1
        // type-ref: com.unity3d.services.core.device.Storage
        // field-ref: com.unity3d.services.core.device.StorageManager->_storages:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.device.Storage.getType():com.unity3d.services.core.device.StorageManager$StorageType
        // invoke: com.unity3d.services.core.device.StorageManager$StorageType.equals(java.lang.Object):boolean
    }
    public static hasStorage(com.unity3d.services.core.device.StorageManager$StorageType):boolean {
        // registers=4, insnsUnits=41, instructions=26, tries=1
        // type-ref: com.unity3d.services.core.device.Storage
        // field-ref: com.unity3d.services.core.device.StorageManager->_storages:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.device.Storage.getType():com.unity3d.services.core.device.StorageManager$StorageType
        // invoke: com.unity3d.services.core.device.StorageManager$StorageType.equals(java.lang.Object):boolean
    }
    public static init(android.content.Context):boolean {
        // registers=6, insnsUnits=97, instructions=46, tries=0
        // const-string: "/"
        // const-string: "public-data.json"
        // const-string: "private-data.json"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.device.StorageManager$StorageType->PUBLIC:com.unity3d.services.core.device.StorageManager$StorageType
        // field-ref: com.unity3d.services.core.device.StorageManager$StorageType->PUBLIC:com.unity3d.services.core.device.StorageManager$StorageType
        // field-ref: com.unity3d.services.core.device.StorageManager$StorageType->PRIVATE:com.unity3d.services.core.device.StorageManager$StorageType
        // field-ref: com.unity3d.services.core.device.StorageManager$StorageType->PRIVATE:com.unity3d.services.core.device.StorageManager$StorageType
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalStorageFilePrefix():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.device.StorageManager.addStorageLocation(com.unity3d.services.core.device.StorageManager$StorageType, java.lang.String):void
        // invoke: com.unity3d.services.core.device.StorageManager.setupStorage(com.unity3d.services.core.device.StorageManager$StorageType):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalStorageFilePrefix():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.device.StorageManager.addStorageLocation(com.unity3d.services.core.device.StorageManager$StorageType, java.lang.String):void
        // invoke: com.unity3d.services.core.device.StorageManager.setupStorage(com.unity3d.services.core.device.StorageManager$StorageType):boolean
    }
    public static initStorage(com.unity3d.services.core.device.StorageManager$StorageType):void {
        // registers=3, insnsUnits=44, instructions=21, tries=0
        // type-ref: com.unity3d.services.core.device.Storage
        // type-ref: java.lang.String
        // field-ref: com.unity3d.services.core.device.StorageManager->_storageFileMap:java.util.Map
        // field-ref: com.unity3d.services.core.device.StorageManager->_storages:java.util.List
        // invoke: com.unity3d.services.core.device.StorageManager.hasStorage(com.unity3d.services.core.device.StorageManager$StorageType):boolean
        // invoke: com.unity3d.services.core.device.StorageManager.getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.initStorage():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.core.device.Storage.<init>(java.lang.String, com.unity3d.services.core.device.StorageManager$StorageType):void
        // invoke: com.unity3d.services.core.device.Storage.initStorage():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static removeStorage(com.unity3d.services.core.device.StorageManager$StorageType):void {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // type-ref: com.unity3d.services.core.device.StorageManager
        // field-ref: com.unity3d.services.core.device.StorageManager->_storages:java.util.List
        // field-ref: com.unity3d.services.core.device.StorageManager->_storageFileMap:java.util.Map
        // invoke: com.unity3d.services.core.device.StorageManager.getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.StorageManager.getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    private static setupStorage(com.unity3d.services.core.device.StorageManager$StorageType):boolean {
        // registers=2, insnsUnits=30, instructions=16, tries=0
        // invoke: com.unity3d.services.core.device.StorageManager.hasStorage(com.unity3d.services.core.device.StorageManager$StorageType):boolean
        // invoke: com.unity3d.services.core.device.StorageManager.initStorage(com.unity3d.services.core.device.StorageManager$StorageType):void
        // invoke: com.unity3d.services.core.device.StorageManager.getStorage(com.unity3d.services.core.device.StorageManager$StorageType):com.unity3d.services.core.device.Storage
        // invoke: com.unity3d.services.core.device.Storage.storageFileExists():boolean
        // invoke: com.unity3d.services.core.device.Storage.writeStorage():boolean
    }
}
