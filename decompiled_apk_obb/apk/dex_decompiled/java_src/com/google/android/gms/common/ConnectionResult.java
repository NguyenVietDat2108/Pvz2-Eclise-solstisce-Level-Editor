package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class ConnectionResult extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final int API_DISABLED;
    public static final int API_DISABLED_FOR_CONNECTION;
    public static final int API_UNAVAILABLE;
    public static final int CANCELED;
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int DEVELOPER_ERROR;
    public static final int DRIVE_EXTERNAL_STORAGE_REQUIRED;
    public static final int INTERNAL_ERROR;
    public static final int INTERRUPTED;
    public static final int INVALID_ACCOUNT;
    public static final int LICENSE_CHECK_FAILED;
    public static final int NETWORK_ERROR;
    public static final int RESOLUTION_ACTIVITY_NOT_FOUND;
    public static final int RESOLUTION_REQUIRED;
    public static final int RESTRICTED_PROFILE;
    public static final com.google.android.gms.common.ConnectionResult RESULT_SUCCESS;
    public static final int SERVICE_DISABLED;
    public static final int SERVICE_INVALID;
    public static final int SERVICE_MISSING;
    public static final int SERVICE_MISSING_PERMISSION;
    public static final int SERVICE_UPDATING;
    public static final int SERVICE_VERSION_UPDATE_REQUIRED;
    public static final int SIGN_IN_FAILED;
    public static final int SIGN_IN_REQUIRED;
    public static final int SUCCESS;
    public static final int TIMEOUT;
    public static final int UNKNOWN;
    final int zza;
    private final int zzb;
    private final android.app.PendingIntent zzc;
    private final java.lang.String zzd;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.zzb
        // field-ref: com.google.android.gms.common.ConnectionResult->RESULT_SUCCESS:com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.ConnectionResult->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.zzb.<init>():void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent, java.lang.String):void
    }
    <init>(int, int, android.app.PendingIntent, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zza:int
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.ConnectionResult->zzd:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(int, android.app.PendingIntent):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent, java.lang.String):void
    }
    public <init>(int, android.app.PendingIntent, java.lang.String):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, int, android.app.PendingIntent, java.lang.String):void
    }
    static zza(int):java.lang.String {
        // registers=3, insnsUnits=178, instructions=71, tries=0
        // const-string: "UNKNOWN_ERROR_CODE("
        // const-string: ")"
        // const-string: "API_DISABLED_FOR_CONNECTION"
        // const-string: "API_DISABLED"
        // const-string: "RESOLUTION_ACTIVITY_NOT_FOUND"
        // const-string: "API_VERSION_UPDATE_REQUIRED"
        // const-string: "RESTRICTED_PROFILE"
        // const-string: "SERVICE_MISSING_PERMISSION"
        // const-string: "SERVICE_UPDATING"
        // const-string: "SIGN_IN_FAILED"
        // const-string: "API_UNAVAILABLE"
        // const-string: "INTERRUPTED"
        // const-string: "TIMEOUT"
        // const-string: "CANCELED"
        // const-string: "LICENSE_CHECK_FAILED"
        // const-string: "DEVELOPER_ERROR"
        // const-string: "SERVICE_INVALID"
        // const-string: "INTERNAL_ERROR"
        // const-string: "NETWORK_ERROR"
        // const-string: "RESOLUTION_REQUIRED"
        // const-string: "INVALID_ACCOUNT"
        // const-string: "SIGN_IN_REQUIRED"
        // const-string: "SERVICE_DISABLED"
        // const-string: "SERVICE_VERSION_UPDATE_REQUIRED"
        // const-string: "SERVICE_MISSING"
        // const-string: "SUCCESS"
        // const-string: "UNKNOWN"
        // const-string: "DRIVE_EXTERNAL_STORAGE_REQUIRED"
        // const-string: "UNFINISHED"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=40, instructions=23, tries=0
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.ConnectionResult->zzd:java.lang.String
        // field-ref: com.google.android.gms.common.ConnectionResult->zzd:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public getErrorCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
    }
    public getErrorMessage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zzd:java.lang.String
    }
    public getResolution():android.app.PendingIntent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
    }
    public hasResolution():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
    }
    public hashCode():int {
        // registers=4, insnsUnits=27, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.ConnectionResult->zzd:java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public isSuccess():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
    }
    public startResolutionForResult(android.app.Activity, int):void {
        // registers=11, insnsUnits=26, instructions=16, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
        // invoke: com.google.android.gms.common.ConnectionResult.hasResolution():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.app.PendingIntent.getIntentSender():android.content.IntentSender
        // invoke: android.app.Activity.startIntentSenderForResult(android.content.IntentSender, int, android.content.Intent, int, int, int):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // const-string: "statusCode"
        // const-string: "resolution"
        // const-string: "message"
        // field-ref: com.google.android.gms.common.ConnectionResult->zzb:int
        // field-ref: com.google.android.gms.common.ConnectionResult->zzc:android.app.PendingIntent
        // field-ref: com.google.android.gms.common.ConnectionResult->zzd:java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.ConnectionResult.zza(int):java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.common.ConnectionResult->zza:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorCode():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.ConnectionResult.getResolution():android.app.PendingIntent
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.ConnectionResult.getErrorMessage():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
