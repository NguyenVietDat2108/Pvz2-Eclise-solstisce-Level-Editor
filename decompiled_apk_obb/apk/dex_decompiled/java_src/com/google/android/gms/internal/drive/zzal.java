package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzal implements com.google.android.gms.common.api.Releasable, com.google.android.gms.drive.DriveApi$DriveContentsResult {
    private final com.google.android.gms.common.api.Status zzdy;
    private final com.google.android.gms.drive.DriveContents zzo;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.drive.DriveContents):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzal->zzdy:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.drive.zzal->zzo:com.google.android.gms.drive.DriveContents
        // invoke: java.lang.Object.<init>():void
    }
    public final getDriveContents():com.google.android.gms.drive.DriveContents {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzal->zzo:com.google.android.gms.drive.DriveContents
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzal->zzdy:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzal->zzo:com.google.android.gms.drive.DriveContents
        // invoke: com.google.android.gms.drive.DriveContents.zzj():void
    }
}
