package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzcq extends com.google.android.gms.common.api.internal.UnregisterListenerMethod {
    private final com.google.android.gms.drive.DriveResource zzfq;
    private final com.google.android.gms.internal.drive.zzdi zzfr;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey, com.google.android.gms.drive.DriveResource, com.google.android.gms.internal.drive.zzdi):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcq->zzfq:com.google.android.gms.drive.DriveResource
        // field-ref: com.google.android.gms.internal.drive.zzcq->zzfr:com.google.android.gms.internal.drive.zzdi
        // invoke: com.google.android.gms.common.api.internal.UnregisterListenerMethod.<init>(com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey):void
    }
    protected final unregisterListener(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzgs
        // type-ref: com.google.android.gms.internal.drive.zzhq
        // field-ref: com.google.android.gms.internal.drive.zzcq->zzfq:com.google.android.gms.drive.DriveResource
        // field-ref: com.google.android.gms.internal.drive.zzcq->zzfr:com.google.android.gms.internal.drive.zzdi
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzgs.<init>(com.google.android.gms.drive.DriveId, int):void
        // invoke: com.google.android.gms.internal.drive.zzdi.zza(com.google.android.gms.internal.drive.zzdi):com.google.android.gms.internal.drive.zzee
        // invoke: com.google.android.gms.internal.drive.zzhq.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzgs, com.google.android.gms.internal.drive.zzes, java.lang.String, com.google.android.gms.internal.drive.zzeq):void
    }
}
