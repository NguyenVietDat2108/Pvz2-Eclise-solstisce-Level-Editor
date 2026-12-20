package com.google.firebase.crashlytics.ndk;
// SourceFile: SessionMetadataJsonSerializer.java from classes2.dex
class SessionMetadataJsonSerializer {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static emptyIfNull(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // const-string: ""
    }
    static serializeBeginSession(java.lang.String, java.lang.String, long):java.lang.String {
        // registers=6, insnsUnits=34, instructions=15, tries=0
        // const-string: "session_id"
        // const-string: "generator"
        // const-string: "started_at_seconds"
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    static serializeSessionApp(java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String, java.lang.String):java.lang.String {
        // registers=9, insnsUnits=62, instructions=27, tries=0
        // const-string: "app_identifier"
        // const-string: "version_code"
        // const-string: "version_name"
        // const-string: "install_uuid"
        // const-string: "delivery_mechanism"
        // const-string: "development_platform"
        // const-string: "development_platform_version"
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.crashlytics.ndk.SessionMetadataJsonSerializer.emptyIfNull(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.firebase.crashlytics.ndk.SessionMetadataJsonSerializer.emptyIfNull(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    static serializeSessionDevice(int, java.lang.String, int, long, long, boolean, int, java.lang.String, java.lang.String):java.lang.String {
        // registers=13, insnsUnits=84, instructions=37, tries=0
        // const-string: "arch"
        // const-string: "build_model"
        // const-string: "available_processors"
        // const-string: "total_ram"
        // const-string: "disk_space"
        // const-string: "is_emulator"
        // const-string: "state"
        // const-string: "build_manufacturer"
        // const-string: "build_product"
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    static serializeSessionOs(java.lang.String, java.lang.String, boolean):java.lang.String {
        // registers=5, insnsUnits=34, instructions=15, tries=0
        // const-string: "version"
        // const-string: "build_version"
        // const-string: "is_rooted"
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
}
