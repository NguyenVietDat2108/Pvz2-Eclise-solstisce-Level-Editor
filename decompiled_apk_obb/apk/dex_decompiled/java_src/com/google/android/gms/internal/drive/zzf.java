package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzf {
    private final int status;
    private final int zzct;
    private final com.google.android.gms.drive.DriveId zzk;

    public <init>(com.google.android.gms.internal.drive.zzh):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzh->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzf->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzh->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzf->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzh->status:int
        // field-ref: com.google.android.gms.internal.drive.zzf->status:int
        // invoke: java.lang.Object.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=44, instructions=25, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzf
        // field-ref: com.google.android.gms.internal.drive.zzf->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzf->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzf->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzf->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzf->status:int
        // field-ref: com.google.android.gms.internal.drive.zzf->status:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=31, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzf->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzf->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzf->status:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // const-string: "FileTransferState[TransferType: %d, DriveId: %s, status: %d]"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.drive.zzf->zzct:int
        // field-ref: com.google.android.gms.internal.drive.zzf->zzk:com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzf->status:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
