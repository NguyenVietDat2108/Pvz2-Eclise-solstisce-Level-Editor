package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzbq implements com.google.android.gms.common.api.internal.ListenerHolder$Notifier {
    private final long zzfb;
    private final long zzfc;

    <init>(com.google.android.gms.internal.drive.zzbp, long, long):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzbq->zzfb:long
        // field-ref: com.google.android.gms.internal.drive.zzbq->zzfc:long
        // invoke: java.lang.Object.<init>():void
    }
    public final notifyListener(java.lang.Object):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.DriveFile$DownloadProgressListener
        // field-ref: com.google.android.gms.internal.drive.zzbq->zzfb:long
        // field-ref: com.google.android.gms.internal.drive.zzbq->zzfc:long
        // invoke: com.google.android.gms.drive.DriveFile$DownloadProgressListener.onProgress(long, long):void
    }
    public final onNotifyListenerFailed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
