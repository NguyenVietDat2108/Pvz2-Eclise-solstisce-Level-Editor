package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class x {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(org.json.JSONObject, java.lang.String, int):int {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
    }
    static a(org.json.JSONObject, java.lang.String, long):long {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONObject.optLong(java.lang.String, long):long
    }
    static a():org.json.JSONArray {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
    }
    static a(java.lang.String):org.json.JSONArray {
        // registers=2, insnsUnits=31, instructions=15, tries=1
        // type-ref: org.json.JSONArray
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: org.json.JSONArray
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: org.json.JSONArray.<init>():void
    }
    static a(org.json.JSONArray, java.lang.String[], boolean):org.json.JSONArray {
        // registers=7, insnsUnits=22, instructions=13, tries=0
        // invoke: com.adcolony.sdk.x.a(org.json.JSONArray, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray, java.lang.String):void
    }
    static a(java.lang.String[]):org.json.JSONArray {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray, java.lang.String):void
    }
    static a(java.lang.String, java.lang.String):org.json.JSONObject {
        // registers=3, insnsUnits=56, instructions=26, tries=1
        // const-string: ""
        // const-string: ": "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: org.json.JSONObject
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: org.json.JSONObject.<init>():void
    }
    static a(org.json.JSONArray, int):org.json.JSONObject {
        // registers=2, insnsUnits=30, instructions=15, tries=1
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: org.json.JSONObject
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: org.json.JSONObject.<init>():void
    }
    static a(org.json.JSONObject[]):org.json.JSONObject {
        // registers=9, insnsUnits=55, instructions=31, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
    static a(org.json.JSONArray, java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    static a(org.json.JSONArray, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: org.json.JSONArray.put(boolean):org.json.JSONArray
    }
    static a(org.json.JSONArray, java.lang.String):boolean {
        // registers=5, insnsUnits=24, instructions=15, tries=0
        // invoke: org.json.JSONArray.length():int
        // invoke: com.adcolony.sdk.x.d(org.json.JSONArray, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static a(org.json.JSONObject, java.lang.String):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static a(org.json.JSONObject, java.lang.String, double):boolean {
        // registers=6, insnsUnits=65, instructions=30, tries=1
        // const-string: "JSON error in ADCJSON putDouble(): "
        // const-string: " with key: "
        // const-string: " and value: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(org.json.JSONObject, java.lang.String, java.lang.String):boolean {
        // registers=5, insnsUnits=74, instructions=35, tries=1
        // const-string: "JSON error in ADCJSON putString(): "
        // const-string: " with key: "
        // const-string: " and value: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean {
        // registers=5, insnsUnits=74, instructions=35, tries=1
        // const-string: "JSON error in ADCJSON putArray(): "
        // const-string: " with key: "
        // const-string: " and value: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean {
        // registers=5, insnsUnits=74, instructions=35, tries=1
        // const-string: "JSON error in ADCJSON putObject(): "
        // const-string: " with key: "
        // const-string: " and value: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(org.json.JSONObject, java.lang.String, boolean):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
    }
    static a(org.json.JSONArray):java.lang.String[] {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.lang.String[]
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: com.adcolony.sdk.x.d(org.json.JSONArray, int):java.lang.String
    }
    static b(org.json.JSONObject, java.lang.String):org.json.JSONArray {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: org.json.JSONArray
        // invoke: org.json.JSONObject.optJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.<init>():void
    }
    static b():org.json.JSONObject {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
    static b(java.lang.String):org.json.JSONObject {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.x.a(java.lang.String, java.lang.String):org.json.JSONObject
    }
    static b(org.json.JSONArray, int):org.json.JSONObject {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
    static b(org.json.JSONArray, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
    }
    static b(org.json.JSONObject, java.lang.String, int):boolean {
        // registers=5, insnsUnits=74, instructions=35, tries=1
        // const-string: "JSON error in ADCJSON putInteger(): "
        // const-string: " with key: "
        // const-string: " and value: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static b(org.json.JSONObject, java.lang.String, long):boolean {
        // registers=6, insnsUnits=74, instructions=35, tries=1
        // const-string: "JSON error in ADCJSON putLong(): "
        // const-string: " with key: "
        // const-string: " and value: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static b(org.json.JSONObject, java.lang.String, boolean):boolean {
        // registers=5, insnsUnits=74, instructions=35, tries=1
        // const-string: "JSON error in ADCJSON putBoolean(): "
        // const-string: " with key: "
        // const-string: " and value: "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static b(org.json.JSONArray):org.json.JSONObject[] {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: org.json.JSONObject[]
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray, int):org.json.JSONObject
    }
    static c(org.json.JSONArray, int):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // invoke: org.json.JSONArray.opt(int):java.lang.Object
    }
    static c(java.lang.String):org.json.JSONObject {
        // registers=4, insnsUnits=69, instructions=34, tries=1
        // const-string: "loadObject from filepath "
        // const-string: "IOException in ADCJSON's loadObject: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.m():com.adcolony.sdk.u
        // invoke: com.adcolony.sdk.u.a(java.lang.String, boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.a(java.lang.String, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
    }
    static c(org.json.JSONObject, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
    }
    static d(org.json.JSONObject, java.lang.String):double {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
    }
    static d(org.json.JSONArray, int):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONArray.optString(int):java.lang.String
    }
    static e(org.json.JSONObject, java.lang.String):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
    }
    static e(org.json.JSONArray, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: org.json.JSONArray.put(int):org.json.JSONArray
    }
    static f(org.json.JSONObject, java.lang.String):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONObject.optLong(java.lang.String):long
    }
    static g(org.json.JSONObject, java.lang.String):org.json.JSONObject {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
    }
    static h(org.json.JSONObject, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
    }
    static i(org.json.JSONObject, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    static j(org.json.JSONObject, java.lang.String):boolean {
        // registers=4, insnsUnits=44, instructions=23, tries=1
        // const-string: "IOException in ADCJSON's saveObject: "
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.m():com.adcolony.sdk.u
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.adcolony.sdk.u.a(java.lang.String, java.lang.String, boolean):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
}
