package com.google.android.gms.auth.api.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class Storage {
    private static final java.util.concurrent.locks.Lock zaa;
    private static com.google.android.gms.auth.api.signin.internal.Storage zab;
    private final java.util.concurrent.locks.Lock zac;
    private final android.content.SharedPreferences zad;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.locks.ReentrantLock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zaa:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.ReentrantLock.<init>():void
    }
    <init>(android.content.Context):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "com.google.android.gms.signin"
        // type-ref: java.util.concurrent.locks.ReentrantLock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zad:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.locks.ReentrantLock.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static getInstance(android.content.Context):com.google.android.gms.auth.api.signin.internal.Storage {
        // registers=3, insnsUnits=36, instructions=17, tries=1
        // type-ref: com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zaa:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zab:com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zab:com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zab:com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zaa:java.util.concurrent.locks.Lock
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.<init>(android.content.Context):void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    private static final zae(java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: ":"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public clear():void {
        // registers=3, insnsUnits=31, instructions=15, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zad:android.content.SharedPreferences
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public getSavedDefaultGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=4, insnsUnits=31, instructions=17, tries=1
        // const-string: "defaultGoogleSignInAccount"
        // const-string: "googleSignInAccount"
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zab(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zae(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zab(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zaa(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public getSavedDefaultGoogleSignInOptions():com.google.android.gms.auth.api.signin.GoogleSignInOptions {
        // registers=4, insnsUnits=31, instructions=17, tries=1
        // const-string: "defaultGoogleSignInAccount"
        // const-string: "googleSignInOptions"
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zab(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zae(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zab(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zaa(java.lang.String):com.google.android.gms.auth.api.signin.GoogleSignInOptions
    }
    public getSavedRefreshToken():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "refreshToken"
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zab(java.lang.String):java.lang.String
    }
    public saveDefaultGoogleSignInAccount(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void {
        // registers=5, insnsUnits=52, instructions=23, tries=0
        // const-string: "defaultGoogleSignInAccount"
        // const-string: "googleSignInAccount"
        // const-string: "googleSignInOptions"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zac():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zaa(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zac():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zae(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.zad():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zaa(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zae(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.zab():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zaa(java.lang.String, java.lang.String):void
    }
    protected final zaa(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=31, instructions=15, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zad:android.content.SharedPreferences
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    protected final zab(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zad:android.content.SharedPreferences
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
    public final zac():void {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // const-string: "defaultGoogleSignInAccount"
        // const-string: "googleSignInAccount"
        // const-string: "googleSignInOptions"
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zab(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zad(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zae(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zad(java.lang.String):void
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zae(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.zad(java.lang.String):void
    }
    protected final zad(java.lang.String):void {
        // registers=3, insnsUnits=31, instructions=15, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zad:android.content.SharedPreferences
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // field-ref: com.google.android.gms.auth.api.signin.internal.Storage->zac:java.util.concurrent.locks.Lock
        // invoke: java.util.concurrent.locks.Lock.lock():void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
        // invoke: java.util.concurrent.locks.Lock.unlock():void
    }
}
