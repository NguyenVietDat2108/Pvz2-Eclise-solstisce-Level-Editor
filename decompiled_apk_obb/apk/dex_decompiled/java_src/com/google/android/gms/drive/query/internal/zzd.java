package com.google.android.gms.drive.query.internal;
// from classes.dex
public final class zzd extends com.google.android.gms.drive.query.internal.zza {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzma;
    private final com.google.android.gms.drive.metadata.MetadataField zzmb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zze
        // field-ref: com.google.android.gms.drive.query.internal.zzd->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.drive.query.internal.zze.<init>():void
    }
    public <init>(com.google.android.gms.drive.metadata.SearchableMetadataField):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.query.internal.zzd.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    <init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzd->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.drive.query.internal.zzd->zzmb:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.query.internal.zza.<init>():void
        // invoke: com.google.android.gms.drive.query.internal.zzi.zza(com.google.android.gms.drive.metadata.internal.MetadataBundle):com.google.android.gms.drive.metadata.MetadataField
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzd->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza(com.google.android.gms.drive.query.internal.zzj):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzd->zzmb:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.query.internal.zzj.zze(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
}
