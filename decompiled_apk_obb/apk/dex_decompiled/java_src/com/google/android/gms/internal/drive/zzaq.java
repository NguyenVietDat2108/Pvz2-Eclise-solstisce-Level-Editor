package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzaq implements com.google.android.gms.drive.DriveApi$MetadataBufferResult {
    private final com.google.android.gms.common.api.Status zzdy;
    private final com.google.android.gms.drive.MetadataBuffer zzdz;
    private final boolean zzea;

    public <init>(com.google.android.gms.common.api.Status, com.google.android.gms.drive.MetadataBuffer, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaq->zzdy:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.internal.drive.zzaq->zzdz:com.google.android.gms.drive.MetadataBuffer
        // field-ref: com.google.android.gms.internal.drive.zzaq->zzea:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final getMetadataBuffer():com.google.android.gms.drive.MetadataBuffer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaq->zzdz:com.google.android.gms.drive.MetadataBuffer
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaq->zzdy:com.google.android.gms.common.api.Status
    }
    public final release():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaq->zzdz:com.google.android.gms.drive.MetadataBuffer
        // invoke: com.google.android.gms.drive.MetadataBuffer.release():void
    }
}
