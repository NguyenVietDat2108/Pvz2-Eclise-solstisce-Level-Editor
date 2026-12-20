package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzcr extends com.google.android.gms.common.api.internal.TaskApiCall {
    private final com.google.android.gms.drive.DriveResource zzfq;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.DriveResource):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcr->zzfq:com.google.android.gms.drive.DriveResource
        // invoke: com.google.android.gms.common.api.internal.TaskApiCall.<init>():void
    }
    protected final doExecute(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=6, insnsUnits=42, instructions=21, tries=0
        // const-string: "Application must define an exported DriveEventService subclass in AndroidManifest.xml to add event subscriptions"
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzj
        // type-ref: com.google.android.gms.internal.drive.zzhr
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzaw->zzec:boolean
        // field-ref: com.google.android.gms.internal.drive.zzcr->zzfq:com.google.android.gms.drive.DriveResource
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.drive.DriveResource.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzj.<init>(int, com.google.android.gms.drive.DriveId):void
        // invoke: com.google.android.gms.internal.drive.zzhr.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzj, com.google.android.gms.internal.drive.zzes, java.lang.String, com.google.android.gms.internal.drive.zzeq):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
