package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzapk implements java.util.Comparator, android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    private final com.google.android.gms.internal.ads.zzapj[] zzb;
    private int zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaph
        // field-ref: com.google.android.gms.internal.ads.zzapk->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzaph.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapj[]
        // field-ref: com.google.android.gms.internal.ads.zzapj->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzb:com.google.android.gms.internal.ads.zzapj[]
        // field-ref: com.google.android.gms.internal.ads.zzapk->zza:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.createTypedArray(android.os.Parcelable$Creator):java.lang.Object[]
    }
    public <init>(java.util.List):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapj[]
        // type-ref: com.google.android.gms.internal.ads.zzapj[]
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzapk.<init>(boolean, com.google.android.gms.internal.ads.zzapj[]):void
    }
    private <init>(boolean, com.google.android.gms.internal.ads.zzapj[]):void {
        // registers=5, insnsUnits=80, instructions=41, tries=0
        // const-string: "Duplicate data for uuid: "
        // type-ref: com.google.android.gms.internal.ads.zzapj[]
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzb:com.google.android.gms.internal.ads.zzapj[]
        // field-ref: com.google.android.gms.internal.ads.zzapk->zza:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzapj[].clone():java.lang.Object
        // invoke: java.util.Arrays.sort(java.lang.Object[], java.util.Comparator):void
        // invoke: com.google.android.gms.internal.ads.zzapj.zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID
        // invoke: com.google.android.gms.internal.ads.zzapj.zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzapj.zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(com.google.android.gms.internal.ads.zzapj[]):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzapk.<init>(boolean, com.google.android.gms.internal.ads.zzapj[]):void
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=5, insnsUnits=45, instructions=25, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapj
        // type-ref: com.google.android.gms.internal.ads.zzapj
        // field-ref: com.google.android.gms.internal.ads.zzamx->zzb:java.util.UUID
        // field-ref: com.google.android.gms.internal.ads.zzamx->zzb:java.util.UUID
        // invoke: com.google.android.gms.internal.ads.zzapj.zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzapj.zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID
        // invoke: java.util.UUID.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzapj.zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID
        // invoke: com.google.android.gms.internal.ads.zzapj.zza(com.google.android.gms.internal.ads.zzapj):java.util.UUID
        // invoke: java.util.UUID.compareTo(java.util.UUID):int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzapk
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzb:com.google.android.gms.internal.ads.zzapj[]
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzb:com.google.android.gms.internal.ads.zzapj[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzb:com.google.android.gms.internal.ads.zzapj[]
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzc:int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzb:com.google.android.gms.internal.ads.zzapj[]
        // invoke: android.os.Parcel.writeTypedArray(android.os.Parcelable[], int):void
    }
    public final zza(int):com.google.android.gms.internal.ads.zzapj {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzapk->zzb:com.google.android.gms.internal.ads.zzapj[]
    }
}
