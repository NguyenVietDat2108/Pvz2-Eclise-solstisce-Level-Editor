package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class Store {
    final android.content.SharedPreferences store;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "com.google.android.gms.appid"
        // const-string: "com.google.android.gms.appid-no-backup"
        // field-ref: com.google.firebase.messaging.Store->store:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.firebase.messaging.Store.checkForRestore(android.content.Context, java.lang.String):void
    }
    private checkForRestore(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=79, instructions=40, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "com.google.android.gms.appid-no-backup"
        // const-string: "App restored, clearing state"
        // const-string: "Error creating file in no backup dir: "
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // invoke: androidx.core.content.ContextCompat.getNoBackupFilesDir(android.content.Context):java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.createNewFile():boolean
        // invoke: com.google.firebase.messaging.Store.isEmpty():boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.Store.deleteAll():void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private createTokenKey(java.lang.String, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=45, instructions=21, tries=0
        // const-string: "|T|"
        // const-string: "|*"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public deleteAll():void {
        // registers=2, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.google.firebase.messaging.Store->store:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public deleteToken(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=13, tries=1
        // field-ref: com.google.firebase.messaging.Store->store:android.content.SharedPreferences
        // invoke: com.google.firebase.messaging.Store.createTokenKey(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public getToken(java.lang.String, java.lang.String):com.google.firebase.messaging.Store$Token {
        // registers=4, insnsUnits=21, instructions=14, tries=1
        // field-ref: com.google.firebase.messaging.Store->store:android.content.SharedPreferences
        // invoke: com.google.firebase.messaging.Store.createTokenKey(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.Store$Token.parse(java.lang.String):com.google.firebase.messaging.Store$Token
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.google.firebase.messaging.Store->store:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public saveToken(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=34, instructions=20, tries=2
        // field-ref: com.google.firebase.messaging.Store->store:android.content.SharedPreferences
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.messaging.Store$Token.encode(java.lang.String, java.lang.String, long):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.firebase.messaging.Store.createTokenKey(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
}
