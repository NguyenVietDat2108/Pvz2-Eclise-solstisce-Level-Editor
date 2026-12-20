package com.google.firebase.crashlytics.internal.common;
// SourceFile: KeysMap.java from classes2.dex
public class KeysMap {
    private final java.util.Map keys;
    private final int maxEntries;
    private final int maxEntryLength;

    public <init>(int, int):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->maxEntries:int
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->maxEntryLength:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private sanitizeKey(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Custom attribute key must not be null."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.sanitizeAttribute(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getKeys():java.util.Map {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public sanitizeAttribute(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->maxEntryLength:int
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public setKey(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=78, instructions=40, tries=1
        // const-string: "Ignored entry \""
        // const-string: "\" when adding custom keys. Maximum allowable: "
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->maxEntries:int
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->maxEntries:int
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.sanitizeKey(java.lang.String):java.lang.String
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.sanitizeAttribute(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public setKeys(java.util.Map):void {
        // registers=7, insnsUnits=118, instructions=62, tries=1
        // const-string: ""
        // const-string: "Ignored "
        // const-string: " entries when adding custom keys. Maximum allowable: "
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->maxEntries:int
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->keys:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.common.KeysMap->maxEntries:int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.sanitizeKey(java.lang.String):java.lang.String
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.common.KeysMap.sanitizeAttribute(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
    }
}
