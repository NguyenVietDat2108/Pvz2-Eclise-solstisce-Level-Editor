package com.google.android.gms.drive.query.internal;
// from classes.dex
public final class zzp extends com.google.android.gms.drive.query.internal.zza {
    public static final com.google.android.gms.drive.query.internal.zzq CREATOR;
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzma;
    private final com.google.android.gms.drive.metadata.zzb zzmn;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.query.internal.zzq
        // field-ref: com.google.android.gms.drive.query.internal.zzp->CREATOR:com.google.android.gms.drive.query.internal.zzq
        // invoke: com.google.android.gms.drive.query.internal.zzq.<init>():void
    }
    public <init>(com.google.android.gms.drive.metadata.SearchableCollectionMetadataField, java.lang.Object):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.query.internal.zzp.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    <init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.drive.metadata.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzp->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // field-ref: com.google.android.gms.drive.query.internal.zzp->zzmn:com.google.android.gms.drive.metadata.zzb
        // invoke: com.google.android.gms.drive.query.internal.zza.<init>():void
        // invoke: com.google.android.gms.drive.query.internal.zzi.zza(com.google.android.gms.drive.metadata.internal.MetadataBundle):com.google.android.gms.drive.metadata.MetadataField
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.query.internal.zzp->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza(com.google.android.gms.drive.query.internal.zzj):java.lang.Object {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.drive.query.internal.zzp->zzmn:com.google.android.gms.drive.metadata.zzb
        // field-ref: com.google.android.gms.drive.query.internal.zzp->zzma:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.drive.query.internal.zzj.zza(com.google.android.gms.drive.metadata.zzb, java.lang.Object):java.lang.Object
    }
}
