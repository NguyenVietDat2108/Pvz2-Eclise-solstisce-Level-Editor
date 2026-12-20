package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzdk extends com.google.android.gms.internal.drive.zzl {
    private final com.google.android.gms.internal.drive.zzch zzfw;
    private final com.google.android.gms.drive.events.ListenerToken zzgj;
    private final com.google.android.gms.common.api.internal.ListenerHolder zzgk;

    <init>(com.google.android.gms.internal.drive.zzch, com.google.android.gms.drive.events.ListenerToken, com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzfw:com.google.android.gms.internal.drive.zzch
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzgj:com.google.android.gms.drive.events.ListenerToken
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzgk:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.drive.zzl.<init>():void
    }
    private final zza(com.google.android.gms.internal.drive.zzdg):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdo
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzgk:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.drive.zzdo.<init>(com.google.android.gms.internal.drive.zzdk, com.google.android.gms.internal.drive.zzdg):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
    public final zza(com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdl
        // invoke: com.google.android.gms.internal.drive.zzdl.<init>(com.google.android.gms.internal.drive.zzdk, com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.internal.drive.zzdk.zza(com.google.android.gms.internal.drive.zzdg):void
    }
    final zza(com.google.android.gms.common.api.Status, com.google.android.gms.drive.events.OpenFileCallback):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzfw:com.google.android.gms.internal.drive.zzch
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzgj:com.google.android.gms.drive.events.ListenerToken
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
        // invoke: com.google.android.gms.drive.events.OpenFileCallback.onError(java.lang.Exception):void
        // invoke: com.google.android.gms.drive.DriveResourceClient.cancelOpenFileCallback(com.google.android.gms.drive.events.ListenerToken):com.google.android.gms.tasks.Task
    }
    public final zza(com.google.android.gms.internal.drive.zzfh):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdn
        // invoke: com.google.android.gms.internal.drive.zzdn.<init>(com.google.android.gms.internal.drive.zzdk, com.google.android.gms.internal.drive.zzfh):void
        // invoke: com.google.android.gms.internal.drive.zzdk.zza(com.google.android.gms.internal.drive.zzdg):void
    }
    final zza(com.google.android.gms.internal.drive.zzfh, com.google.android.gms.drive.events.OpenFileCallback):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbi
        // field-ref: com.google.android.gms.internal.drive.zzfh->zzes:com.google.android.gms.drive.Contents
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzfw:com.google.android.gms.internal.drive.zzch
        // field-ref: com.google.android.gms.internal.drive.zzdk->zzgj:com.google.android.gms.drive.events.ListenerToken
        // invoke: com.google.android.gms.internal.drive.zzbi.<init>(com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.drive.events.OpenFileCallback.onContents(com.google.android.gms.drive.DriveContents):void
        // invoke: com.google.android.gms.drive.DriveResourceClient.cancelOpenFileCallback(com.google.android.gms.drive.events.ListenerToken):com.google.android.gms.tasks.Task
    }
    public final zza(com.google.android.gms.internal.drive.zzfl):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzdm
        // invoke: com.google.android.gms.internal.drive.zzdm.<init>(com.google.android.gms.internal.drive.zzfl):void
        // invoke: com.google.android.gms.internal.drive.zzdk.zza(com.google.android.gms.internal.drive.zzdg):void
    }
}
