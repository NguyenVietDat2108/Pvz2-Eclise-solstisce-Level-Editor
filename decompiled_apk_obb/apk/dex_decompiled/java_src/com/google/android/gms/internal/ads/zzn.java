package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzn implements java.util.Comparator, android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    private final com.google.android.gms.internal.ads.zzm[] zzb;
    private int zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzk
        // field-ref: com.google.android.gms.internal.ads.zzn->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzk.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzm[]
        // type-ref: com.google.android.gms.internal.ads.zzm[]
        // field-ref: com.google.android.gms.internal.ads.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzm->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.internal.ads.zzn->zzb:com.google.android.gms.internal.ads.zzm[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createTypedArray(android.os.Parcelable$Creator):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    private <init>(java.lang.String, boolean, com.google.android.gms.internal.ads.zzm[]):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzm[]
        // field-ref: com.google.android.gms.internal.ads.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzn->zzb:com.google.android.gms.internal.ads.zzm[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzm[].clone():java.lang.Object
        // invoke: java.util.Arrays.sort(java.lang.Object[], java.util.Comparator):void
    }
    public <init>(java.lang.String, com.google.android.gms.internal.ads.zzm[]):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzn.<init>(java.lang.String, boolean, com.google.android.gms.internal.ads.zzm[]):void
    }
    public <init>(java.util.List):void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzm[]
        // type-ref: com.google.android.gms.internal.ads.zzm[]
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzn.<init>(java.lang.String, boolean, com.google.android.gms.internal.ads.zzm[]):void
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzm
        // type-ref: com.google.android.gms.internal.ads.zzm
        // field-ref: com.google.android.gms.internal.ads.zzadx->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzadx->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzm->zza:java.util.UUID
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: java.util.UUID.compareTo(java.util.UUID):int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzn
        // field-ref: com.google.android.gms.internal.ads.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzn->zzb:com.google.android.gms.internal.ads.zzm[]
        // field-ref: com.google.android.gms.internal.ads.zzn->zzb:com.google.android.gms.internal.ads.zzm[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzn->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzn->zzb:com.google.android.gms.internal.ads.zzm[]
        // field-ref: com.google.android.gms.internal.ads.zzn->zzc:int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzn->zzb:com.google.android.gms.internal.ads.zzm[]
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeTypedArray(android.os.Parcelable[], int):void
    }
    public final zza(java.lang.String):com.google.android.gms.internal.ads.zzn {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzn
        // field-ref: com.google.android.gms.internal.ads.zzn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzn->zzb:com.google.android.gms.internal.ads.zzm[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzc(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzn.<init>(java.lang.String, boolean, com.google.android.gms.internal.ads.zzm[]):void
    }
}
