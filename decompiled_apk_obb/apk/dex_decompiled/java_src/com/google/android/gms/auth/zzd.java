package com.google.android.gms.auth;
// from classes.dex
public class zzd {
    private static final java.lang.String[] ACCEPTABLE_ACCOUNT_TYPES;
    public static final int CHANGE_TYPE_ACCOUNT_ADDED;
    public static final int CHANGE_TYPE_ACCOUNT_REMOVED;
    public static final int CHANGE_TYPE_ACCOUNT_RENAMED_FROM;
    public static final int CHANGE_TYPE_ACCOUNT_RENAMED_TO;
    public static final java.lang.String GOOGLE_ACCOUNT_TYPE;
    public static final java.lang.String KEY_ANDROID_PACKAGE_NAME;
    public static final java.lang.String KEY_CALLER_UID;
    public static final java.lang.String KEY_SUPPRESS_PROGRESS_SCREEN;
    public static final java.lang.String WORK_ACCOUNT_TYPE;
    private static final android.content.ComponentName zzm;
    private static final com.google.android.gms.common.logging.Logger zzn;

    static <clinit>():void {
        // registers=3, insnsUnits=47, instructions=23, tries=0
        // const-string: "com.google"
        // const-string: "com.google.work"
        // const-string: "cn.google"
        // const-string: "callerUid"
        // const-string: "androidPackageName"
        // const-string: "com.google.android.gms"
        // const-string: "com.google.android.gms.auth.GetToken"
        // const-string: "GoogleAuthUtil"
        // const-string: "Auth"
        // type-ref: java.lang.String[]
        // type-ref: android.content.ComponentName
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.auth.zzd->ACCEPTABLE_ACCOUNT_TYPES:java.lang.String[]
        // field-ref: com.google.android.gms.auth.zzd->KEY_CALLER_UID:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->KEY_ANDROID_PACKAGE_NAME:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->zzm:android.content.ComponentName
        // field-ref: com.google.android.gms.auth.zzd->zzn:com.google.android.gms.common.logging.Logger
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.logging.Logger.<init>(java.lang.String, java.lang.String[]):void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static clearToken(android.content.Context, java.lang.String):void {
        // registers=6, insnsUnits=49, instructions=21, tries=0
        // const-string: "Calling this from your main thread can lead to deadlock"
        // const-string: "clientPackageName"
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.auth.zzf
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->KEY_ANDROID_PACKAGE_NAME:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->zzm:android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.auth.zzd.ensurePlayServicesAvailable(android.content.Context, int):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.auth.zzf.<init>(java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.auth.zzd.zza(android.content.Context, android.content.ComponentName, com.google.android.gms.auth.zzj):java.lang.Object
    }
    private static ensurePlayServicesAvailable(android.content.Context, int):void {
        // registers=4, insnsUnits=38, instructions=20, tries=1
        // type-ref: com.google.android.gms.auth.GoogleAuthException
        // type-ref: com.google.android.gms.auth.GooglePlayServicesAvailabilityException
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.ensurePlayServicesAvailable(android.content.Context, int):void
        // invoke: com.google.android.gms.common.GooglePlayServicesNotAvailableException.getMessage():java.lang.String
        // invoke: com.google.android.gms.auth.GoogleAuthException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.GooglePlayServicesRepairableException.getConnectionStatusCode():int
        // invoke: com.google.android.gms.common.GooglePlayServicesRepairableException.getMessage():java.lang.String
        // invoke: com.google.android.gms.common.GooglePlayServicesRepairableException.getIntent():android.content.Intent
        // invoke: com.google.android.gms.auth.GooglePlayServicesAvailabilityException.<init>(int, java.lang.String, android.content.Intent):void
    }
    public static getAccountChangeEvents(android.content.Context, int, java.lang.String):java.util.List {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: "accountName must be provided"
        // const-string: "Calling this from your main thread can lead to deadlock"
        // type-ref: com.google.android.gms.auth.zzg
        // type-ref: java.util.List
        // field-ref: com.google.android.gms.auth.zzd->zzm:android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.auth.zzd.ensurePlayServicesAvailable(android.content.Context, int):void
        // invoke: com.google.android.gms.auth.zzg.<init>(java.lang.String, int):void
        // invoke: com.google.android.gms.auth.zzd.zza(android.content.Context, android.content.ComponentName, com.google.android.gms.auth.zzj):java.lang.Object
    }
    public static getAccountId(android.content.Context, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=28, instructions=12, tries=0
        // const-string: "accountName must be provided"
        // const-string: "Calling this from your main thread can lead to deadlock"
        // const-string: "^^_account_id_^^"
        // type-ref: android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.auth.zzd.ensurePlayServicesAvailable(android.content.Context, int):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static getToken(android.content.Context, android.accounts.Account, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static getToken(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.android.gms.auth.zzd.zzb(android.accounts.Account):void
        // invoke: com.google.android.gms.auth.zzd.zzb(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):com.google.android.gms.auth.TokenData
        // invoke: com.google.android.gms.auth.TokenData.zzb():java.lang.String
    }
    public static getToken(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, android.accounts.Account, java.lang.String):java.lang.String
    }
    public static getToken(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static invalidateToken(android.content.Context, java.lang.String):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "com.google"
        // invoke: android.accounts.AccountManager.get(android.content.Context):android.accounts.AccountManager
        // invoke: android.accounts.AccountManager.invalidateAuthToken(java.lang.String, java.lang.String):void
    }
    public static removeAccount(android.content.Context, android.accounts.Account):android.os.Bundle {
        // registers=3, insnsUnits=26, instructions=11, tries=0
        // type-ref: com.google.android.gms.auth.zzh
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.auth.zzd->zzm:android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.zzd.zzb(android.accounts.Account):void
        // invoke: com.google.android.gms.auth.zzd.ensurePlayServicesAvailable(android.content.Context, int):void
        // invoke: com.google.android.gms.auth.zzh.<init>(android.accounts.Account):void
        // invoke: com.google.android.gms.auth.zzd.zza(android.content.Context, android.content.ComponentName, com.google.android.gms.auth.zzj):java.lang.Object
    }
    public static requestGoogleAccountsAccess(android.content.Context):java.lang.Boolean {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // type-ref: com.google.android.gms.auth.zzi
        // type-ref: java.lang.Boolean
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->zzm:android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.zzd.ensurePlayServicesAvailable(android.content.Context, int):void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: com.google.android.gms.auth.zzi.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.zzd.zza(android.content.Context, android.content.ComponentName, com.google.android.gms.auth.zzj):java.lang.Object
    }
    static zza():com.google.android.gms.common.logging.Logger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.zzd->zzn:com.google.android.gms.common.logging.Logger
    }
    private static zza(android.content.Context, android.content.ComponentName, com.google.android.gms.auth.zzj):java.lang.Object {
        // registers=9, insnsUnits=68, instructions=37, tries=2
        // const-string: "Error on service connection."
        // const-string: "GoogleAuthUtil"
        // const-string: "Could not bind to service."
        // type-ref: com.google.android.gms.common.BlockingServiceConnection
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.auth.zzd->zzn:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.BlockingServiceConnection.<init>():void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getInstance(android.content.Context):com.google.android.gms.common.internal.GmsClientSupervisor
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.bindService(android.content.ComponentName, android.content.ServiceConnection, java.lang.String):boolean
        // invoke: com.google.android.gms.common.BlockingServiceConnection.getService():android.os.IBinder
        // invoke: com.google.android.gms.auth.zzj.zzb(android.os.IBinder):java.lang.Object
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.unbindService(android.content.ComponentName, android.content.ServiceConnection, java.lang.String):void
        // invoke: com.google.android.gms.common.logging.Logger.i(java.lang.String, java.lang.Object[]):void
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.unbindService(android.content.ComponentName, android.content.ServiceConnection, java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private static zza(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "Binder call returned null."
        // const-string: "GoogleAuthUtil"
        // const-string: "Service unavailable."
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.auth.zzd->zzn:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.w(java.lang.String, java.lang.Object[]):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public static zzb(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):com.google.android.gms.auth.TokenData {
        // registers=7, insnsUnits=82, instructions=37, tries=0
        // const-string: "Calling this from your main thread can lead to deadlock"
        // const-string: "Scope cannot be empty or null."
        // const-string: "clientPackageName"
        // const-string: "service_connection_start_time_millis"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.auth.zze
        // type-ref: com.google.android.gms.auth.TokenData
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->KEY_ANDROID_PACKAGE_NAME:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->zzm:android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.auth.zzd.zzb(android.accounts.Account):void
        // invoke: com.google.android.gms.auth.zzd.ensurePlayServicesAvailable(android.content.Context, int):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.google.android.gms.auth.zze.<init>(android.accounts.Account, java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.auth.zzd.zza(android.content.Context, android.content.ComponentName, com.google.android.gms.auth.zzj):java.lang.Object
    }
    static zzb(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.zza(java.lang.Object):java.lang.Object
    }
    private static zzb(android.accounts.Account):void {
        // registers=6, insnsUnits=56, instructions=31, tries=0
        // const-string: "Account type not supported"
        // const-string: "Account name cannot be empty!"
        // const-string: "Account cannot be null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.accounts.Account->name:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->ACCEPTABLE_ACCOUNT_TYPES:java.lang.String[]
        // field-ref: android.accounts.Account->type:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
