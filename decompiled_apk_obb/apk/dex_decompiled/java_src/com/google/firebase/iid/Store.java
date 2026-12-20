package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
class Store {
    final android.content.Context context;
    final android.content.SharedPreferences store;
    private final java.util.Map subtypeCreationTimes;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // const-string: "com.google.android.gms.appid"
        // const-string: "com.google.android.gms.appid-no-backup"
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.firebase.iid.Store->subtypeCreationTimes:java.util.Map
        // field-ref: com.google.firebase.iid.Store->context:android.content.Context
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.firebase.iid.Store.checkForRestore(java.lang.String):void
    }
    private checkForRestore(java.lang.String):void {
        // registers=5, insnsUnits=81, instructions=41, tries=1
        // const-string: "FirebaseInstanceId"
        // const-string: "com.google.android.gms.appid-no-backup"
        // const-string: "App restored, clearing state"
        // const-string: "Error creating file in no backup dir: "
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.iid.Store->context:android.content.Context
        // invoke: androidx.core.content.ContextCompat.getNoBackupFilesDir(android.content.Context):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.createNewFile():boolean
        // invoke: com.google.firebase.iid.Store.isEmpty():boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.iid.Store.deleteAll():void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    static createSubtypeInfoKey(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // const-string: "|S|cre"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private createTokenKey(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=8, insnsUnits=57, instructions=27, tries=0
        // const-string: "|T|"
        // const-string: "|"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private getCreationTimeFromSharedPreferences(java.lang.String):long {
        // registers=4, insnsUnits=23, instructions=13, tries=1
        // const-string: "cre"
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: com.google.firebase.iid.Store.createSubtypeInfoKey(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    private writeCreationTimeToSharedPreferences(java.lang.String):long {
        // registers=7, insnsUnits=44, instructions=22, tries=0
        // const-string: "cre"
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.iid.Store.createSubtypeInfoKey(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.firebase.iid.Store.createSubtypeInfoKey(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.google.firebase.iid.Store.getCreationTimeFromSharedPreferences(java.lang.String):long
    }
    public deleteAll():void {
        // registers=2, insnsUnits=24, instructions=14, tries=1
        // field-ref: com.google.firebase.iid.Store->subtypeCreationTimes:java.util.Map
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: java.util.Map.clear():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public deleteToken(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=22, instructions=13, tries=1
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: com.google.firebase.iid.Store.createTokenKey(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public getCreationTime(java.lang.String):long {
        // registers=4, insnsUnits=26, instructions=17, tries=2
        // type-ref: java.lang.Long
        // field-ref: com.google.firebase.iid.Store->subtypeCreationTimes:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.firebase.iid.Store.getCreationTimeFromSharedPreferences(java.lang.String):long
    }
    public getToken(java.lang.String, java.lang.String, java.lang.String):com.google.firebase.iid.Store$Token {
        // registers=5, insnsUnits=21, instructions=14, tries=1
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: com.google.firebase.iid.Store.createTokenKey(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.iid.Store$Token.parse(java.lang.String):com.google.firebase.iid.Store$Token
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public saveToken(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=34, instructions=20, tries=2
        // field-ref: com.google.firebase.iid.Store->store:android.content.SharedPreferences
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.iid.Store$Token.encode(java.lang.String, java.lang.String, long):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.firebase.iid.Store.createTokenKey(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public setCreationTime(java.lang.String):long {
        // registers=6, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.google.firebase.iid.Store->subtypeCreationTimes:java.util.Map
        // invoke: com.google.firebase.iid.Store.writeCreationTimeToSharedPreferences(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
