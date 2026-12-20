package com.google.android.gms.drive.query.internal;
// from classes.dex
public final class zzb extends com.google.android.gms.drive.query.internal.zza {
    public static final com.google.android.gms.drive.query.internal.zzc CREATOR;
    private final com.google.android.gms.drive.query.internal.zzx zzlz;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzma;
    private final com.google.android.gms.drive.metadata.MetadataField zzmb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzc
        // field-ref: com.google.android.gms.drive.query.internal.zzb->CREATOR:com.google.android.gms.drive.query.internal.zzc
        // invoke: com.google.android.gms.drive.query.internal.zzc.<init>():void
    }
    public <init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.SearchableMetadataField, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.query.internal.zzb.<init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    <init>(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.internal.MetadataBundle):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzlz:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzmb:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.query.internal.zza.<init>():void
        // invoke: com.google.android.gms.drive.query.internal.zzi.zza(com.google.android.gms.drive.metadata.internal.MetadataBundle):com.google.android.gms.drive.metadata.MetadataField
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzlz:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza(com.google.android.gms.drive.query.internal.zzj):java.lang.Object {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzlz:com.google.android.gms.drive.query.internal.zzx
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzmb:com.google.android.gms.drive.metadata.MetadataField
        // field-ref: com.google.android.gms.drive.query.internal.zzb->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzj.zza(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):java.lang.Object
    }
}
