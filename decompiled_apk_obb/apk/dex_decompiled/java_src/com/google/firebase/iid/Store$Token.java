package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
class Store$Token {
    private static final long REFRESH_PERIOD_MILLIS;
    final java.lang.String appVersion;
    final long timestamp;
    final java.lang.String token;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.iid.Store$Token->REFRESH_PERIOD_MILLIS:long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    private <init>(java.lang.String, java.lang.String, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.iid.Store$Token->token:java.lang.String
        // field-ref: com.google.firebase.iid.Store$Token->appVersion:java.lang.String
        // field-ref: com.google.firebase.iid.Store$Token->timestamp:long
        // invoke: java.lang.Object.<init>():void
    }
    static encode(java.lang.String, java.lang.String, long):java.lang.String {
        // registers=6, insnsUnits=64, instructions=30, tries=1
        // const-string: "token"
        // const-string: "appVersion"
        // const-string: "timestamp"
        // const-string: "Failed to encode token: "
        // const-string: "FirebaseInstanceId"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    static getTokenOrNull(com.google.firebase.iid.Store$Token):java.lang.String {
        // registers=1, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.google.firebase.iid.Store$Token->token:java.lang.String
    }
    static parse(java.lang.String):com.google.firebase.iid.Store$Token {
        // registers=7, insnsUnits=91, instructions=45, tries=1
        // const-string: "{"
        // const-string: "token"
        // const-string: "appVersion"
        // const-string: "timestamp"
        // const-string: "Failed to parse token: "
        // const-string: "FirebaseInstanceId"
        // type-ref: org.json.JSONObject
        // type-ref: com.google.firebase.iid.Store$Token
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.iid.Store$Token
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getLong(java.lang.String):long
        // invoke: com.google.firebase.iid.Store$Token.<init>(java.lang.String, java.lang.String, long):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.iid.Store$Token.<init>(java.lang.String, java.lang.String, long):void
    }
    needsRefresh(java.lang.String):boolean {
        // registers=8, insnsUnits=26, instructions=16, tries=0
        // field-ref: com.google.firebase.iid.Store$Token->timestamp:long
        // field-ref: com.google.firebase.iid.Store$Token->REFRESH_PERIOD_MILLIS:long
        // field-ref: com.google.firebase.iid.Store$Token->appVersion:java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
