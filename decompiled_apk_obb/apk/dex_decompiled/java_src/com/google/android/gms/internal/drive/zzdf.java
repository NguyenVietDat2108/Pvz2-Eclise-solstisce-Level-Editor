package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzdf extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.DriveResource zzfq;
    private final java.util.List zzgb;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource, java.util.List):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdf->zzfq:com.google.android.gms.drive.DriveResource
        // field-ref: com.google.android.gms.internal.drive.zzdf->zzgb:java.util.List
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=30, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzgw
        // type-ref: com.google.android.gms.internal.drive.zzhr
        // field-ref: com.google.android.gms.internal.drive.zzdf->zzfq:com.google.android.gms.drive.DriveResource
        // field-ref: com.google.android.gms.internal.drive.zzdf->zzgb:java.util.List
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzgw.<init>(com.google.android.gms.drive.DriveId, java.util.List):void
        // invoke: com.google.android.gms.internal.drive.zzhr.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzgw, com.google.android.gms.internal.drive.zzeq):void
    }
}
