package com.google.android.gms.drive;
// from classes.dex
public final class Drive {
    public static final com.google.android.gms.common.api.Api API;
    public static final com.google.android.gms.common.api.Api$ClientKey CLIENT_KEY;
    public static final com.google.android.gms.drive.DriveApi DriveApi;
    public static final com.google.android.gms.drive.DrivePreferencesApi DrivePreferencesApi;
    public static final com.google.android.gms.common.api.Scope SCOPE_APPFOLDER;
    public static final com.google.android.gms.common.api.Scope SCOPE_FILE;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzq;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzr;
    private static final com.google.android.gms.common.api.Api$AbstractClientBuilder zzs;
    private static final com.google.android.gms.common.api.Scope zzt;
    private static final com.google.android.gms.common.api.Scope zzu;
    private static final com.google.android.gms.common.api.Api zzv;
    public static final com.google.android.gms.common.api.Api zzw;
    private static final com.google.android.gms.drive.zzj zzx;
    private static final com.google.android.gms.drive.zzl zzy;

    static <clinit>():void {
        // registers=6, insnsUnits=120, instructions=53, tries=0
        // const-string: "https://www.googleapis.com/auth/drive.file"
        // const-string: "https://www.googleapis.com/auth/drive.appdata"
        // const-string: "https://www.googleapis.com/auth/drive"
        // const-string: "https://www.googleapis.com/auth/drive.apps"
        // const-string: "Drive.API"
        // const-string: "Drive.INTERNAL_API"
        // const-string: "Drive.API_CONNECTIONLESS"
        // type-ref: com.google.android.gms.common.api.Api$ClientKey
        // type-ref: com.google.android.gms.drive.zze
        // type-ref: com.google.android.gms.drive.zzf
        // type-ref: com.google.android.gms.drive.zzg
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.common.api.Api
        // type-ref: com.google.android.gms.internal.drive.zzaf
        // type-ref: com.google.android.gms.internal.drive.zzbr
        // type-ref: com.google.android.gms.internal.drive.zzeb
        // type-ref: com.google.android.gms.internal.drive.zzcb
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // field-ref: com.google.android.gms.drive.Drive->zzq:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.drive.Drive->zzr:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.drive.Drive->zzs:com.google.android.gms.common.api.Api$AbstractClientBuilder
        // field-ref: com.google.android.gms.drive.Drive->SCOPE_FILE:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->SCOPE_APPFOLDER:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->zzt:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->zzu:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->API:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.drive.Drive->zzv:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.drive.Drive->zzw:com.google.android.gms.common.api.Api
        // field-ref: com.google.android.gms.drive.Drive->DriveApi:com.google.android.gms.drive.DriveApi
        // field-ref: com.google.android.gms.drive.Drive->zzx:com.google.android.gms.drive.zzj
        // field-ref: com.google.android.gms.drive.Drive->zzy:com.google.android.gms.drive.zzl
        // field-ref: com.google.android.gms.drive.Drive->DrivePreferencesApi:com.google.android.gms.drive.DrivePreferencesApi
        // invoke: com.google.android.gms.common.api.Api$ClientKey.<init>():void
        // invoke: com.google.android.gms.drive.zze.<init>():void
        // invoke: com.google.android.gms.drive.zzf.<init>():void
        // invoke: com.google.android.gms.drive.zzg.<init>():void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Scope.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.common.api.Api.<init>(java.lang.String, com.google.android.gms.common.api.Api$AbstractClientBuilder, com.google.android.gms.common.api.Api$ClientKey):void
        // invoke: com.google.android.gms.internal.drive.zzaf.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzbr.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzeb.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzcb.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDriveClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.drive.DriveClient {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbb
        // type-ref: com.google.android.gms.drive.Drive$zza
        // invoke: com.google.android.gms.drive.Drive.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.drive.Drive$zza.<init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.internal.drive.zzbb.<init>(android.app.Activity, com.google.android.gms.drive.Drive$zza):void
    }
    public static getDriveClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.drive.DriveClient {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbb
        // type-ref: com.google.android.gms.drive.Drive$zza
        // invoke: com.google.android.gms.drive.Drive.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.drive.Drive$zza.<init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.internal.drive.zzbb.<init>(android.content.Context, com.google.android.gms.drive.Drive$zza):void
    }
    public static getDriveResourceClient(android.app.Activity, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.drive.DriveResourceClient {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzch
        // type-ref: com.google.android.gms.drive.Drive$zza
        // invoke: com.google.android.gms.drive.Drive.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.drive.Drive$zza.<init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.internal.drive.zzch.<init>(android.app.Activity, com.google.android.gms.drive.Drive$zza):void
    }
    public static getDriveResourceClient(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInAccount):com.google.android.gms.drive.DriveResourceClient {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzch
        // type-ref: com.google.android.gms.drive.Drive$zza
        // invoke: com.google.android.gms.drive.Drive.zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.drive.Drive$zza.<init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.internal.drive.zzch.<init>(android.content.Context, com.google.android.gms.drive.Drive$zza):void
    }
    private static zza(com.google.android.gms.auth.api.signin.GoogleSignInAccount):void {
        // registers=2, insnsUnits=49, instructions=26, tries=0
        // const-string: "You must request a Drive scope in order to interact with the Drive API."
        // field-ref: com.google.android.gms.drive.Drive->SCOPE_FILE:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->SCOPE_APPFOLDER:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->zzt:com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.drive.Drive->zzu:com.google.android.gms.common.api.Scope
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.getRequestedScopes():java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.Object):void
    }
}
