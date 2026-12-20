package com.unity3d.services.core.misc;
// SourceFile: JsonStorage.java from classes2.dex
public class JsonStorage {
    private org.json.JSONObject _data;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private createObjectTree(java.lang.String):void {
        // registers=6, insnsUnits=77, instructions=46, tries=6
        // const-string: "\\."
        // const-string: "Couldn't create new JSONObject"
        // const-string: "Couldn't get existing JSONObject"
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private findObject(java.lang.String):java.lang.Object {
        // registers=7, insnsUnits=73, instructions=44, tries=4
        // const-string: "\\."
        // const-string: "Couldn't read JSONObject: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private getParentObjectTreeFor(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=40, instructions=22, tries=1
        // const-string: "\\."
        // const-string: "."
        // type-ref: java.util.ArrayList
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.toArray():java.lang.Object[]
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Object[]):java.lang.String
    }
    public clearData():void {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
    }
    public delete(java.lang.String):boolean {
        // registers=6, insnsUnits=61, instructions=37, tries=2
        // const-string: "Data is NULL, readStorage probably not called"
        // const-string: "\\."
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.unity3d.services.core.misc.JsonStorage.getParentObjectTreeFor(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.findObject(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.misc.JsonStorage.getParentObjectTreeFor(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.findObject(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
    }
    public get(java.lang.String):java.lang.Object {
        // registers=5, insnsUnits=78, instructions=46, tries=4
        // const-string: "Data is NULL, readStorage probably not called"
        // const-string: "\\."
        // const-string: "Error getting data"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.unity3d.services.core.misc.JsonStorage.getParentObjectTreeFor(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.findObject(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.misc.JsonStorage.getParentObjectTreeFor(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.findObject(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public getData():org.json.JSONObject {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
    }
    public getKeys(java.lang.String, boolean):java.util.List {
        // registers=11, insnsUnits=121, instructions=62, tries=1
        // const-string: "."
        // const-string: "."
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.misc.JsonStorage.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.misc.JsonStorage.get(java.lang.String):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.getKeys(java.lang.String, boolean):java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public hasData():boolean {
        // registers=2, insnsUnits=20, instructions=15, tries=1
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // invoke: org.json.JSONObject.length():int
    }
    public initData():boolean {
        // registers=2, insnsUnits=21, instructions=15, tries=1
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
    public set(java.lang.String, java.lang.Object):boolean {
        // registers=7, insnsUnits=123, instructions=65, tries=5
        // const-string: "\\."
        // const-string: "Couldn't set value"
        // const-string: "Cannot set subvalue to an object that is not JSONObject"
        // const-string: "Storage not properly initialized or incorrect parameters:"
        // const-string: ", "
        // const-string: ", "
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
        // invoke: java.lang.String.length():int
        // invoke: com.unity3d.services.core.misc.JsonStorage.getParentObjectTreeFor(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.createObjectTree(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.JsonStorage.getParentObjectTreeFor(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.findObject(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.misc.JsonStorage.getParentObjectTreeFor(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.misc.JsonStorage.findObject(java.lang.String):java.lang.Object
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public setData(org.json.JSONObject):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.unity3d.services.core.misc.JsonStorage->_data:org.json.JSONObject
    }
}
