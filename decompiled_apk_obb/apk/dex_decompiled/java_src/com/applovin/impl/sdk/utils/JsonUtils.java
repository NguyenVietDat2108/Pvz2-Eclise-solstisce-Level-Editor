package com.applovin.impl.sdk.utils;
// from classes.dex
public class JsonUtils {
    public static final java.lang.String EMPTY_JSON;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=28, instructions=16, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // field-ref: org.json.JSONObject->NULL:java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringObjectMap(org.json.JSONObject):java.util.Map
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toList(org.json.JSONArray):java.util.List
    }
    private static a(org.json.JSONArray, java.util.List):java.util.List {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.a(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static containsCaseInsensitiveString(java.lang.String, org.json.JSONArray):boolean {
        // registers=6, insnsUnits=30, instructions=18, tries=1
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static deepCopy(org.json.JSONArray):org.json.JSONArray {
        // registers=5, insnsUnits=72, instructions=35, tries=1
        // const-string: "Failed to copy over item at index "
        // const-string: " to JSONArray deep copy"
        // const-string: "JsonUtils"
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.deepCopy(org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONArray.put(int, java.lang.Object):org.json.JSONArray
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.deepCopy(org.json.JSONArray):org.json.JSONArray
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
    }
    public static deepCopy(org.json.JSONObject):org.json.JSONObject {
        // registers=6, insnsUnits=79, instructions=38, tries=1
        // const-string: "Failed to copy over item for key '"
        // const-string: "' to JSONObject deep copy"
        // const-string: "JsonUtils"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.deepCopy(org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.deepCopy(org.json.JSONArray):org.json.JSONArray
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
    }
    public static deserialize(java.lang.String):org.json.JSONObject {
        // registers=4, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to deserialize into JSON: "
        // const-string: "JsonUtils"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public static getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean {
        // registers=5, insnsUnits=45, instructions=28, tries=1
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public static getDouble(org.json.JSONObject, java.lang.String, double):double {
        // registers=6, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to retrieve double property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getFloat(org.json.JSONObject, java.lang.String, float):float {
        // registers=6, insnsUnits=57, instructions=26, tries=1
        // const-string: "Failed to retrieve float property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getDouble(java.lang.String):double
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getFloat(org.json.JSONObject, java.lang.String, java.lang.Float):java.lang.Float {
        // registers=7, insnsUnits=61, instructions=28, tries=1
        // const-string: "Failed to retrieve float property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getDouble(java.lang.String):double
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getInt(org.json.JSONObject, java.lang.String, int):int {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to retrieve int property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getJSONArray(java.lang.Object):org.json.JSONArray {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    public static getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to retrieve JSON array for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to retrieve JSON object from array for index = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to retrieve JSON property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getList(org.json.JSONObject, java.lang.String, java.util.List):java.util.List {
        // registers=4, insnsUnits=12, instructions=7, tries=1
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toList(org.json.JSONArray):java.util.List
    }
    public static getLong(org.json.JSONObject, java.lang.String, long):long {
        // registers=6, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to retrieve long property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getLong(java.lang.String):long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getObject(org.json.JSONObject, java.lang.String, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=40, instructions=20, tries=1
        // const-string: "Failed to retrieve Object for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getObjectAtIndex(org.json.JSONArray, int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=42, instructions=20, tries=1
        // const-string: "Failed to retrieve object at index "
        // const-string: " for JSON array"
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "Failed to retrieve string property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static jsonObjectFromJsonString(java.lang.String, org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=35, instructions=16, tries=1
        // const-string: "Failed to convert JSON string '"
        // const-string: "' to JSONObject"
        // const-string: "JsonUtils"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static maybeConvertToIndentedString(java.lang.String, int):java.lang.String {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // type-ref: org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.toString(int):java.lang.String
    }
    public static maybeConvertToIndentedString(org.json.JSONObject):java.lang.String {
        // registers=2, insnsUnits=15, instructions=10, tries=1
        // invoke: org.json.JSONObject.toString(int):java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public static optList(org.json.JSONArray, java.util.List):java.util.List {
        // registers=2, insnsUnits=6, instructions=4, tries=1
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.a(org.json.JSONArray, java.util.List):java.util.List
    }
    public static putAll(org.json.JSONObject, org.json.JSONObject):void {
        // registers=5, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getObject(org.json.JSONObject, java.lang.String, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putObject(org.json.JSONObject, java.lang.String, java.lang.Object):void
    }
    public static putBoolean(org.json.JSONObject, java.lang.String, boolean):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put boolean property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static putDouble(org.json.JSONObject, java.lang.String, double):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put double property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static putInt(org.json.JSONObject, java.lang.String, int):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put int property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static putJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put JSON property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static putJsonArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put JSONArray property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static putLong(org.json.JSONObject, java.lang.String, long):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put long property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static putObject(org.json.JSONObject, java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put Object property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static putString(org.json.JSONObject, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=14, tries=1
        // const-string: "Failed to put String property for key = "
        // const-string: "JsonUtils"
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static removeObjectsForKeys(org.json.JSONObject, java.lang.String[]):void {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
    }
    public static shallowCopy(org.json.JSONObject):org.json.JSONObject {
        // registers=6, insnsUnits=58, instructions=27, tries=1
        // const-string: "Failed to copy over item for key '"
        // const-string: "' to JSONObject copy"
        // const-string: "JsonUtils"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
    }
    public static toBundle(java.lang.Object):android.os.Bundle {
        // registers=2, insnsUnits=26, instructions=15, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
    }
    public static toBundle(org.json.JSONObject):android.os.Bundle {
        // registers=9, insnsUnits=206, instructions=101, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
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
        // type-ref: android.os.Bundle
        // invoke: org.json.JSONObject.length():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getObjectAtIndex(org.json.JSONArray, int, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getObjectAtIndex(org.json.JSONArray, int, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONArray):java.util.ArrayList
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: java.lang.Long.longValue():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.os.Bundle.putDouble(java.lang.String, double):void
        // invoke: android.os.Bundle.<init>():void
    }
    public static toBundle(org.json.JSONArray):java.util.ArrayList {
        // registers=4, insnsUnits=46, instructions=24, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
    }
    public static toList(org.json.JSONArray):java.util.List {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.a(org.json.JSONArray, java.util.List):java.util.List
    }
    public static toStringMap(org.json.JSONObject):java.util.Map {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.a(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static toStringObjectMap(java.lang.String, java.util.Map):java.util.Map {
        // registers=5, insnsUnits=39, instructions=18, tries=1
        // const-string: "Failed to convert json string '"
        // const-string: "' to map"
        // const-string: "JsonUtils"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringObjectMap(org.json.JSONObject):java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static toStringObjectMap(org.json.JSONObject):java.util.Map {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.a(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static valueExists(org.json.JSONArray, java.lang.Object):boolean {
        // registers=5, insnsUnits=30, instructions=19, tries=0
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getObjectAtIndex(org.json.JSONArray, int, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static valueExists(org.json.JSONObject, java.lang.String):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
    }
}
