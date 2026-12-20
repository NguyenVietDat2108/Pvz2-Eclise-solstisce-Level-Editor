package com.applovin.impl.sdk.utils;
// from classes.dex
public class CollectionUtils {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static explode(java.lang.String):java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ",\\s*"
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String, java.lang.String):java.util.List
    }
    public static explode(java.lang.String, java.lang.String):java.util.List {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public static implode(java.util.Collection, int):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: ","
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.implode(java.util.Collection, java.lang.String, int):java.lang.String
    }
    public static implode(java.util.Collection, java.lang.String, int):java.lang.String {
        // registers=6, insnsUnits=86, instructions=46, tries=0
        // const-string: ""
        // const-string: "No glue specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.Collection.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.setLength(int):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static map(java.lang.Object, java.lang.Object):java.util.Map {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static removeTrimmedEmptyStrings(java.util.List):java.util.List {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static synchronizedList():java.util.List {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.synchronizedList(int):java.util.List
    }
    public static synchronizedList(int):java.util.List {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
    }
    public static toBundle(java.util.Map):android.os.Bundle {
        // registers=6, insnsUnits=136, instructions=68, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: android.os.Parcelable
        // type-ref: android.os.Parcelable
        // type-ref: android.os.Bundle
        // invoke: java.util.Map.size():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.toBundle(java.util.Map):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.<init>():void
    }
    public static toJSONArray(java.util.List):org.json.JSONArray {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    public static toJson(java.util.Map):org.json.JSONObject {
        // registers=4, insnsUnits=48, instructions=24, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static toJsonString(java.util.Map, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=38, instructions=18, tries=1
        // const-string: "Failed to convert map '"
        // const-string: "' to JSON string."
        // const-string: "CollectionUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.toJson(java.util.Map):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
