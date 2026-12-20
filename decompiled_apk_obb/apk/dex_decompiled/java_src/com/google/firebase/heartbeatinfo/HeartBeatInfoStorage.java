package com.google.firebase.heartbeatinfo;
// SourceFile: HeartBeatInfoStorage.java from classes2.dex
class HeartBeatInfoStorage {
    private static final java.text.SimpleDateFormat FORMATTER;
    private static final java.lang.String GLOBAL;
    private static final int HEART_BEAT_COUNT_LIMIT;
    private static final java.lang.String HEART_BEAT_COUNT_TAG;
    private static final java.lang.String PREFERENCES_NAME;
    private static final java.lang.String STORAGE_PREFERENCES_NAME;
    private static com.google.firebase.heartbeatinfo.HeartBeatInfoStorage instance;
    private final android.content.SharedPreferences heartBeatSharedPreferences;
    private final android.content.SharedPreferences sharedPreferences;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "dd/MM/yyyy z"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->FORMATTER:java.text.SimpleDateFormat
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
    }
    private <init>(android.content.Context):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "FirebaseAppHeartBeat"
        // const-string: "FirebaseAppHeartBeatStorage"
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->heartBeatSharedPreferences:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    <init>(android.content.SharedPreferences, android.content.SharedPreferences):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->heartBeatSharedPreferences:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
    }
    private cleanUpStoredHeartBeats():void {
        // registers=8, insnsUnits=129, instructions=68, tries=1
        // const-string: "fire-count"
        // const-string: "fire-count"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Long
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->heartBeatSharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->heartBeatSharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    static getInstance(android.content.Context):com.google.firebase.heartbeatinfo.HeartBeatInfoStorage {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // type-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->instance:com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->instance:com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->instance:com.google.firebase.heartbeatinfo.HeartBeatInfoStorage
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.<init>(android.content.Context):void
    }
    static isSameDateUtc(long, long):boolean {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.Date
        // type-ref: java.util.Date
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->FORMATTER:java.text.SimpleDateFormat
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    clearStoredHeartBeats():void {
        // registers=3, insnsUnits=34, instructions=19, tries=1
        // const-string: "fire-count"
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->heartBeatSharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    getHeartBeatCount():int {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "fire-count"
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    getLastGlobalHeartBeat():long {
        // registers=5, insnsUnits=16, instructions=11, tries=1
        // const-string: "fire-global"
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    getStoredHeartBeats(boolean):java.util.List {
        // registers=7, insnsUnits=71, instructions=38, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->heartBeatSharedPreferences:android.content.SharedPreferences
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.heartbeatinfo.SdkHeartBeatResult.create(java.lang.String, long):com.google.firebase.heartbeatinfo.SdkHeartBeatResult
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.clearStoredHeartBeats():void
    }
    shouldSendGlobalHeartBeat(long):boolean {
        // registers=4, insnsUnits=12, instructions=9, tries=1
        // const-string: "fire-global"
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.shouldSendSdkHeartBeat(java.lang.String, long):boolean
    }
    shouldSendSdkHeartBeat(java.lang.String, long):boolean {
        // registers=8, insnsUnits=60, instructions=35, tries=2
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.isSameDateUtc(long, long):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    storeHeartBeatInformation(java.lang.String, long):void {
        // registers=8, insnsUnits=60, instructions=32, tries=1
        // const-string: "fire-count"
        // const-string: "fire-count"
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->heartBeatSharedPreferences:android.content.SharedPreferences
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage.cleanUpStoredHeartBeats():void
    }
    updateGlobalHeartBeat(long):void {
        // registers=5, insnsUnits=21, instructions=13, tries=1
        // const-string: "fire-global"
        // field-ref: com.google.firebase.heartbeatinfo.HeartBeatInfoStorage->sharedPreferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
