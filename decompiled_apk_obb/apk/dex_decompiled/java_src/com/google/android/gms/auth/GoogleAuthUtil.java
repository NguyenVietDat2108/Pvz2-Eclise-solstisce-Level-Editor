package com.google.android.gms.auth;
// from classes.dex
public final class GoogleAuthUtil extends com.google.android.gms.auth.zzd {
    public static final int CHANGE_TYPE_ACCOUNT_ADDED;
    public static final int CHANGE_TYPE_ACCOUNT_REMOVED;
    public static final int CHANGE_TYPE_ACCOUNT_RENAMED_FROM;
    public static final int CHANGE_TYPE_ACCOUNT_RENAMED_TO;
    public static final java.lang.String GOOGLE_ACCOUNT_TYPE;
    private static final java.lang.String KEY_ANDROID_PACKAGE_NAME;
    private static final java.lang.String KEY_CALLER_UID;
    public static final java.lang.String KEY_SUPPRESS_PROGRESS_SCREEN;
    public static final java.lang.String WORK_ACCOUNT_TYPE;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.auth.zzd->KEY_CALLER_UID:java.lang.String
        // field-ref: com.google.android.gms.auth.GoogleAuthUtil->KEY_CALLER_UID:java.lang.String
        // field-ref: com.google.android.gms.auth.zzd->KEY_ANDROID_PACKAGE_NAME:java.lang.String
        // field-ref: com.google.android.gms.auth.GoogleAuthUtil->KEY_ANDROID_PACKAGE_NAME:java.lang.String
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.zzd.<init>():void
    }
    public static clearToken(android.content.Context, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.zzd.clearToken(android.content.Context, java.lang.String):void
    }
    public static getAccountChangeEvents(android.content.Context, int, java.lang.String):java.util.List {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.getAccountChangeEvents(android.content.Context, int, java.lang.String):java.util.List
    }
    public static getAccountId(android.content.Context, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.getAccountId(android.content.Context, java.lang.String):java.lang.String
    }
    public static getToken(android.content.Context, android.accounts.Account, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, android.accounts.Account, java.lang.String):java.lang.String
    }
    public static getToken(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static getToken(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, java.lang.String, java.lang.String):java.lang.String
    }
    public static getToken(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.getToken(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static getTokenWithNotification(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // const-string: "handle_notification"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.GoogleAuthUtil.zza(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):com.google.android.gms.auth.TokenData
        // invoke: com.google.android.gms.auth.TokenData.zzb():java.lang.String
    }
    public static getTokenWithNotification(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle, android.content.Intent):java.lang.String {
        // registers=7, insnsUnits=52, instructions=25, tries=1
        // const-string: "callback_intent"
        // const-string: "handle_notification"
        // const-string: "Parameter callback contains invalid data. It must be serializable using toUri() and parseUri()."
        // const-string: "Callback cannot be null."
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.content.Intent.toUri(int):java.lang.String
        // invoke: android.content.Intent.parseUri(java.lang.String, int):android.content.Intent
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.GoogleAuthUtil.zza(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):com.google.android.gms.auth.TokenData
        // invoke: com.google.android.gms.auth.TokenData.zzb():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getTokenWithNotification(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=7, insnsUnits=47, instructions=21, tries=0
        // const-string: "Authority cannot be empty or null."
        // const-string: "authority"
        // const-string: "sync_extras"
        // const-string: "handle_notification"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.content.ContentResolver.validateSyncExtrasBundle(android.os.Bundle):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.google.android.gms.auth.GoogleAuthUtil.zza(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):com.google.android.gms.auth.TokenData
        // invoke: com.google.android.gms.auth.TokenData.zzb():java.lang.String
    }
    public static getTokenWithNotification(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.auth.GoogleAuthUtil.getTokenWithNotification(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static getTokenWithNotification(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle, android.content.Intent):java.lang.String {
        // registers=7, insnsUnits=12, instructions=6, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.auth.GoogleAuthUtil.getTokenWithNotification(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle, android.content.Intent):java.lang.String
    }
    public static getTokenWithNotification(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle, java.lang.String, android.os.Bundle):java.lang.String {
        // registers=12, insnsUnits=17, instructions=11, tries=0
        // const-string: "com.google"
        // type-ref: android.accounts.Account
        // invoke: android.accounts.Account.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.auth.GoogleAuthUtil.getTokenWithNotification(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle, java.lang.String, android.os.Bundle):java.lang.String
    }
    public static invalidateToken(android.content.Context, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.zzd.invalidateToken(android.content.Context, java.lang.String):void
    }
    public static removeAccount(android.content.Context, android.accounts.Account):android.os.Bundle {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.removeAccount(android.content.Context, android.accounts.Account):android.os.Bundle
    }
    public static requestGoogleAccountsAccess(android.content.Context):java.lang.Boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.auth.zzd.requestGoogleAccountsAccess(android.content.Context):java.lang.Boolean
    }
    private static zza(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):com.google.android.gms.auth.TokenData {
        // registers=7, insnsUnits=51, instructions=24, tries=1
        // const-string: "User intervention required. Notification has been pushed."
        // const-string: "Error when getting token"
        // const-string: "GoogleAuthUtil"
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.auth.UserRecoverableNotifiedException
        // type-ref: com.google.android.gms.auth.UserRecoverableNotifiedException
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.auth.zzd.zzb(android.content.Context, android.accounts.Account, java.lang.String, android.os.Bundle):com.google.android.gms.auth.TokenData
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.cancelAvailabilityErrorNotifications(android.content.Context):void
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.cancelAvailabilityErrorNotifications(android.content.Context):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.auth.UserRecoverableNotifiedException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.auth.GooglePlayServicesAvailabilityException.getConnectionStatusCode():int
        // invoke: com.google.android.gms.common.GooglePlayServicesUtil.showErrorNotification(int, android.content.Context):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.auth.UserRecoverableNotifiedException.<init>(java.lang.String):void
    }
}
