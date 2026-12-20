package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzcb implements com.google.android.gms.drive.DrivePreferencesApi {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getFileUploadPreferences(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzcc
        // invoke: com.google.android.gms.internal.drive.zzcc.<init>(com.google.android.gms.internal.drive.zzcb, com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final setFileUploadPreferences(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.drive.FileUploadPreferences):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // const-string: "Invalid preference value"
        // type-ref: com.google.android.gms.internal.drive.zzei
        // type-ref: com.google.android.gms.internal.drive.zzei
        // type-ref: com.google.android.gms.internal.drive.zzcd
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.drive.zzcd.<init>(com.google.android.gms.internal.drive.zzcb, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.internal.drive.zzei):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
