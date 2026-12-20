package com.google.android.gms.drive;
// from classes.dex
final class MetadataBuffer$zza extends com.google.android.gms.drive.Metadata {
    private final int row;
    private final com.google.android.gms.common.data.DataHolder zzav;
    private final int zzaw;

    public <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->zzav:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->row:int
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->zzaw:int
        // invoke: com.google.android.gms.drive.Metadata.<init>():void
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
    }
    static zza(com.google.android.gms.drive.MetadataBuffer$zza):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->row:int
    }
    public final freeze():java.lang.Object {
        // registers=7, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.google.android.gms.drive.metadata.MetadataField
        // type-ref: com.google.android.gms.internal.drive.zzaa
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkq:com.google.android.gms.drive.metadata.MetadataField
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->zzav:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->row:int
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->zzaw:int
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzbe():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.metadata.internal.zzf.zzbc():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.MetadataField.zza(com.google.android.gms.common.data.DataHolder, com.google.android.gms.drive.metadata.internal.MetadataBundle, int, int):void
        // invoke: com.google.android.gms.internal.drive.zzaa.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->zzav:com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.isClosed():boolean
    }
    public final zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->zzav:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->row:int
        // field-ref: com.google.android.gms.drive.MetadataBuffer$zza->zzaw:int
        // invoke: com.google.android.gms.drive.metadata.MetadataField.zza(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object
    }
}
