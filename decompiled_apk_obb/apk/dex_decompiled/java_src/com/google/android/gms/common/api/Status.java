package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class Status extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.api.Result, com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final com.google.android.gms.common.api.Status RESULT_CANCELED;
    public static final com.google.android.gms.common.api.Status RESULT_DEAD_CLIENT;
    public static final com.google.android.gms.common.api.Status RESULT_INTERNAL_ERROR;
    public static final com.google.android.gms.common.api.Status RESULT_INTERRUPTED;
    public static final com.google.android.gms.common.api.Status RESULT_SUCCESS;
    public static final com.google.android.gms.common.api.Status RESULT_TIMEOUT;
    public static final com.google.android.gms.common.api.Status zza;
    final int zzb;
    private final int zzc;
    private final java.lang.String zzd;
    private final android.app.PendingIntent zze;
    private final com.google.android.gms.common.ConnectionResult zzf;

    static <clinit>():void {
        // registers=2, insnsUnits=70, instructions=32, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.zzb
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_INTERRUPTED:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_INTERNAL_ERROR:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_TIMEOUT:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_CANCELED:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->zza:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->RESULT_DEAD_CLIENT:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.common.api.zzb.<init>():void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.Status.<init>(int, java.lang.String):void
    }
    <init>(int, int, java.lang.String, android.app.PendingIntent):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.google.android.gms.common.api.Status.<init>(int, int, java.lang.String, android.app.PendingIntent, com.google.android.gms.common.ConnectionResult):void
    }
    <init>(int, int, java.lang.String, android.app.PendingIntent, com.google.android.gms.common.ConnectionResult):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzb:int
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
        // field-ref: com.google.android.gms.common.api.Status->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.api.Status->zzf:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(int, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.common.api.Status.<init>(int, int, java.lang.String, android.app.PendingIntent):void
    }
    public <init>(int, java.lang.String, android.app.PendingIntent):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.Status.<init>(int, int, java.lang.String, android.app.PendingIntent):void
    }
    public <init>(com.google.android.gms.common.ConnectionResult, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.Status.<init>(com.google.android.gms.common.ConnectionResult, java.lang.String, int):void
    }
    public <init>(com.google.android.gms.common.ConnectionResult, java.lang.String, int):void {
        // registers=10, insnsUnits=13, instructions=9, tries=0
        // invoke: com.google.android.gms.common.ConnectionResult.getResolution():android.app.PendingIntent
        // invoke: com.google.android.gms.common.api.Status.<init>(int, int, java.lang.String, android.app.PendingIntent, com.google.android.gms.common.ConnectionResult):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=53, instructions=29, tries=0
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.common.api.Status->zzb:int
        // field-ref: com.google.android.gms.common.api.Status->zzb:int
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
        // field-ref: com.google.android.gms.common.api.Status->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.api.Status->zzf:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.api.Status->zzf:com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public getConnectionResult():com.google.android.gms.common.ConnectionResult {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzf:com.google.android.gms.common.ConnectionResult
    }
    public getResolution():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
    }
    public getStatus():com.google.android.gms.common.api.Status {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public getStatusCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
    }
    public getStatusMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzd:java.lang.String
    }
    public hasResolution():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
    }
    public hashCode():int {
        // registers=4, insnsUnits=41, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.api.Status->zzb:int
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
        // field-ref: com.google.android.gms.common.api.Status->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.api.Status->zzf:com.google.android.gms.common.ConnectionResult
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public isCanceled():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
    }
    public isInterrupted():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
    }
    public isSuccess():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
    }
    public startResolutionForResult(android.app.Activity, int):void {
        // registers=11, insnsUnits=26, instructions=16, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
        // invoke: com.google.android.gms.common.api.Status.hasResolution():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.app.PendingIntent.getIntentSender():android.content.IntentSender
        // invoke: android.app.Activity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "statusCode"
        // const-string: "resolution"
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.api.Status.zza():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zze:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.api.Status->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.api.Status.getStatusMessage():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.api.Status.getConnectionResult():com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.common.api.Status->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.api.Status->zzc:int
        // invoke: com.google.android.gms.common.api.CommonStatusCodes.getStatusCodeString(int):java.lang.String
    }
}
