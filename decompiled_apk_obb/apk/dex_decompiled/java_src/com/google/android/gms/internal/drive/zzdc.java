package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzdc extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.DriveResource zzfq;
    private final boolean zzga;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource, boolean):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdc->zzfq:com.google.android.gms.drive.DriveResource
        // field-ref: com.google.android.gms.internal.drive.zzdc->zzga:boolean
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=30, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzek
        // type-ref: com.google.android.gms.internal.drive.zzhp
        // field-ref: com.google.android.gms.internal.drive.zzdc->zzfq:com.google.android.gms.drive.DriveResource
        // field-ref: com.google.android.gms.internal.drive.zzdc->zzga:boolean
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzek.<init>(com.google.android.gms.drive.DriveId, boolean):void
        // invoke: com.google.android.gms.internal.drive.zzhp.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzek, com.google.android.gms.internal.drive.zzeq):void
    }
}
