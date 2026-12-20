package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzcn extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.DriveResource zzfq;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcn->zzfq:com.google.android.gms.drive.DriveResource
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzhd
        // type-ref: com.google.android.gms.internal.drive.zzhr
        // field-ref: com.google.android.gms.internal.drive.zzcn->zzfq:com.google.android.gms.drive.DriveResource
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzhd.<init>(com.google.android.gms.drive.DriveId):void
        // invoke: com.google.android.gms.internal.drive.zzhr.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzhd, com.google.android.gms.internal.drive.zzeq):void
    }
}
