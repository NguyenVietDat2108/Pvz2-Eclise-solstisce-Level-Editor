package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzbp implements com.google.android.gms.drive.DriveFile$DownloadProgressListener {
    private final com.google.android.gms.common.api.internal.ListenerHolder zzfa;

    public <init>(com.google.android.gms.common.api.internal.ListenerHolder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbp->zzfa:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: java.lang.Object.<init>():void
    }
    public final onProgress(long, long):void {
        // registers=13, insnsUnits=15, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzbq
        // field-ref: com.google.android.gms.internal.drive.zzbp->zzfa:com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.internal.drive.zzbq.<init>(com.google.android.gms.internal.drive.zzbp, long, long):void
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.notifyListener(com.google.android.gms.common.api.internal.ListenerHolder$Notifier):void
    }
}
