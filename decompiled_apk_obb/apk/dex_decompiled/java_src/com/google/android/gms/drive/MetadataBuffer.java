package com.google.android.gms.drive;
// from classes.dex
public final class MetadataBuffer extends com.google.android.gms.common.data.AbstractDataBuffer {
    private com.google.android.gms.drive.MetadataBuffer$zza zzau;

    public <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.drive.MetadataBuffer
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
    }
    public final get(int):com.google.android.gms.drive.Metadata {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.android.gms.drive.MetadataBuffer$zza
        // field-ref: com.google.android.gms.drive.MetadataBuffer->zzau:com.google.android.gms.drive.MetadataBuffer$zza
        // field-ref: com.google.android.gms.drive.MetadataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.drive.MetadataBuffer->zzau:com.google.android.gms.drive.MetadataBuffer$zza
        // invoke: com.google.android.gms.drive.MetadataBuffer$zza.zza(com.google.android.gms.drive.MetadataBuffer$zza):int
        // invoke: com.google.android.gms.drive.MetadataBuffer$zza.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.MetadataBuffer.get(int):com.google.android.gms.drive.Metadata
    }
    public final getNextPageToken():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final release():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.MetadataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.drive.MetadataBuffer->mDataHolder:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.drive.metadata.internal.zzf.zza(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.common.data.AbstractDataBuffer.release():void
    }
}
