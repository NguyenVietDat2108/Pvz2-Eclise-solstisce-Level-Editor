package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzcu extends com.google.android.gms.common.api.internal.RegisterListenerMethod {
    private final com.google.android.gms.drive.DriveFile zzfs;
    private final int zzft;
    private final com.google.android.gms.internal.drive.zzg zzfu;
    private final com.google.android.gms.common.api.internal.ListenerHolder zzfv;
    private final com.google.android.gms.internal.drive.zzch zzfw;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.common.api.internal.ListenerHolder, com.google.android.gms.drive.DriveFile, int, com.google.android.gms.internal.drive.zzg, com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfw:com.google.android.gms.internal.drive.zzch
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfs:com.google.android.gms.drive.DriveFile
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzft:int
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfu:com.google.android.gms.internal.drive.zzg
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfv:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.common.api.internal.RegisterListenerMethod.<init>(com.google.android.gms.common.api.internal.ListenerHolder):void
    }
    protected final registerListener(com.google.android.gms.common.api.Api$AnyClient, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=8, insnsUnits=53, instructions=26, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaw
        // type-ref: com.google.android.gms.internal.drive.zzgj
        // type-ref: com.google.android.gms.internal.drive.zzeo
        // type-ref: com.google.android.gms.internal.drive.zzdk
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfs:com.google.android.gms.drive.DriveFile
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzft:int
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfw:com.google.android.gms.internal.drive.zzch
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfu:com.google.android.gms.internal.drive.zzg
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfv:com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.internal.drive.zzcu->zzfu:com.google.android.gms.internal.drive.zzg
        // field-ref: com.google.android.gms.internal.drive.zzec->zzgs:android.os.IBinder
        // invoke: com.google.android.gms.drive.DriveFile.getDriveId():com.google.android.gms.drive.DriveId
        // invoke: com.google.android.gms.internal.drive.zzgj.<init>(com.google.android.gms.drive.DriveId, int, int):void
        // invoke: com.google.android.gms.internal.drive.zzaw.getService():android.os.IInterface
        // invoke: com.google.android.gms.internal.drive.zzdk.<init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.events.ListenerToken, com.google.android.gms.common.api.internal.ListenerHolder):void
        // invoke: com.google.android.gms.internal.drive.zzeo.zza(com.google.android.gms.internal.drive.zzgj, com.google.android.gms.internal.drive.zzeq):com.google.android.gms.internal.drive.zzec
        // invoke: com.google.android.gms.common.internal.ICancelToken$Stub.asInterface(android.os.IBinder):com.google.android.gms.common.internal.ICancelToken
        // invoke: com.google.android.gms.internal.drive.zzg.setCancelToken(com.google.android.gms.common.internal.ICancelToken):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
