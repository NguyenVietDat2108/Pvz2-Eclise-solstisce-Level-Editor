package com.google.android.gms.drive;
// from classes.dex
public class ExecutionOptions {
    public static final int CONFLICT_STRATEGY_KEEP_REMOTE;
    public static final int CONFLICT_STRATEGY_OVERWRITE_REMOTE;
    public static final int MAX_TRACKING_TAG_STRING_LENGTH;
    private final java.lang.String zzan;
    private final boolean zzao;
    private final int zzap;

    public <init>(java.lang.String, boolean, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzan:java.lang.String
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzao:boolean
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzap:int
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(int):boolean {
        // registers=2, insnsUnits=6, instructions=5, tries=0
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=44, instructions=25, tries=0
        // type-ref: com.google.android.gms.drive.ExecutionOptions
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzan:java.lang.String
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzan:java.lang.String
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzap:int
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzap:int
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzao:boolean
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzao:boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzan:java.lang.String
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzap:int
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzao:boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final zza(com.google.android.gms.common.api.GoogleApiClient):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // field-ref: com.google.android.gms.drive.Drive->CLIENT_KEY:com.google.android.gms.common.api.Api$ClientKey
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getClient(com.google.android.gms.common.api.Api$AnyClientKey):com.google.android.gms.common.api.Api$Client
        // invoke: com.google.android.gms.drive.ExecutionOptions.zza(com.google.android.gms.internal.drive.zzaw):void
    }
    public final zza(com.google.android.gms.internal.drive.zzaw):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "Application must define an exported DriveEventService subclass in AndroidManifest.xml to be notified on completion"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzao:boolean
        // invoke: com.google.android.gms.internal.drive.zzaw.zzah():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzan:java.lang.String
    }
    public final zzm():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzao:boolean
    }
    public final zzn():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.ExecutionOptions->zzap:int
    }
}
