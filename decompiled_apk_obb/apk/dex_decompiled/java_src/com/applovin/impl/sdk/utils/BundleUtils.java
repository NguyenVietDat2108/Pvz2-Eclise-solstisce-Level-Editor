package com.applovin.impl.sdk.utils;
// from classes.dex
public class BundleUtils {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static containsAtLeastOneKey(java.util.Set, android.os.Bundle):boolean {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
    public static getBoolean(java.lang.String, android.os.Bundle):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getBoolean(java.lang.String, boolean, android.os.Bundle):boolean
    }
    public static getBoolean(java.lang.String, boolean, android.os.Bundle):boolean {
        // registers=5, insnsUnits=90, instructions=51, tries=0
        // const-string: "true"
        // const-string: "1"
        // const-string: "false"
        // const-string: "0"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Number.intValue():int
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static getInt(java.lang.String, int, android.os.Bundle):int {
        // registers=4, insnsUnits=42, instructions=23, tries=1
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Number.intValue():int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public static getInt(java.lang.String, android.os.Bundle):int {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getInt(java.lang.String, int, android.os.Bundle):int
    }
    public static getLong(java.lang.String, long, android.os.Bundle):long {
        // registers=5, insnsUnits=42, instructions=23, tries=1
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public static getLong(java.lang.String, android.os.Bundle):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getLong(java.lang.String, long, android.os.Bundle):long
    }
    public static getString(java.lang.String, android.os.Bundle):java.lang.String {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.getString(java.lang.String, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static getString(java.lang.String, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
    public static putBoolean(java.lang.String, java.lang.Boolean, android.os.Bundle):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    public static putDouble(java.lang.String, java.lang.Double, android.os.Bundle):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
    }
    public static putInt(java.lang.String, java.lang.Integer, android.os.Bundle):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public static putLong(java.lang.String, java.lang.Long, android.os.Bundle):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
    }
    public static putString(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public static putStringIfValid(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // invoke: com.applovin.sdk.AppLovinSdkUtils.isValidString(java.lang.String):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public static toJSONObject(android.os.Bundle):org.json.JSONObject {
        // registers=8, insnsUnits=123, instructions=62, tries=1
        // const-string: "AppLovinSdk"
        // const-string: "Failed to convert Bundle to JSONObject"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.util.Collection
        // type-ref: android.os.Parcelable[]
        // type-ref: java.util.Collection
        // type-ref: java.util.Collection
        // type-ref: android.os.Parcelable[]
        // type-ref: android.os.Parcelable[]
        // type-ref: org.json.JSONArray
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toJSONObject(android.os.Bundle):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toJSONObject(android.os.Bundle):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static toMap(android.os.Bundle):java.util.Map {
        // registers=8, insnsUnits=117, instructions=59, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.util.Collection
        // type-ref: android.os.Parcelable[]
        // type-ref: java.util.Collection
        // type-ref: android.os.Parcelable[]
        // type-ref: android.os.Parcelable[]
        // type-ref: java.util.ArrayList
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.os.Bundle.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toMap(android.os.Bundle):java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.BundleUtils.toMap(android.os.Bundle):java.util.Map
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static toStringMap(android.os.Bundle):java.util.Map {
        // registers=5, insnsUnits=49, instructions=25, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: android.os.Bundle.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
