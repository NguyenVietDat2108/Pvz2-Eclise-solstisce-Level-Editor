package com.google.gson;
// SourceFile: JsonObject.java from classes2.dex
public final class JsonObject extends com.google.gson.JsonElement {
    private final com.google.gson.internal.LinkedTreeMap members;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.JsonElement.<init>():void
        // invoke: com.google.gson.internal.LinkedTreeMap.<init>():void
    }
    public add(java.lang.String, com.google.gson.JsonElement):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.internal.LinkedTreeMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public addProperty(java.lang.String, java.lang.Boolean):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Boolean):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
    }
    public addProperty(java.lang.String, java.lang.Character):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Character):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
    }
    public addProperty(java.lang.String, java.lang.Number):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.Number):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
    }
    public addProperty(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonNull->INSTANCE:com.google.gson.JsonNull
        // invoke: com.google.gson.JsonPrimitive.<init>(java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
    }
    public deepCopy():com.google.gson.JsonElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.gson.JsonObject.deepCopy():com.google.gson.JsonObject
    }
    public deepCopy():com.google.gson.JsonObject {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.internal.LinkedTreeMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.gson.JsonElement.deepCopy():com.google.gson.JsonElement
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
    }
    public entrySet():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.entrySet():java.util.Set
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.equals(java.lang.Object):boolean
    }
    public get(java.lang.String):com.google.gson.JsonElement {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.get(java.lang.Object):java.lang.Object
    }
    public getAsJsonArray(java.lang.String):com.google.gson.JsonArray {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonArray
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.get(java.lang.Object):java.lang.Object
    }
    public getAsJsonObject(java.lang.String):com.google.gson.JsonObject {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.get(java.lang.Object):java.lang.Object
    }
    public getAsJsonPrimitive(java.lang.String):com.google.gson.JsonPrimitive {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonPrimitive
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.get(java.lang.Object):java.lang.Object
    }
    public has(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.containsKey(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.hashCode():int
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.keySet():java.util.Set
    }
    public remove(java.lang.String):com.google.gson.JsonElement {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.JsonElement
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.remove(java.lang.Object):java.lang.Object
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.JsonObject->members:com.google.gson.internal.LinkedTreeMap
        // invoke: com.google.gson.internal.LinkedTreeMap.size():int
    }
}
