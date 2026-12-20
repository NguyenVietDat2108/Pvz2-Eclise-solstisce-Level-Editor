package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaru implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.internal.ads.zzart[] zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzars
        // field-ref: com.google.android.gms.internal.ads.zzaru->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzars.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzart[]
        // type-ref: com.google.android.gms.internal.ads.zzart
        // type-ref: com.google.android.gms.internal.ads.zzart
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(java.util.List):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzart[]
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaru
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
    public final zza():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
    }
    public final zzb(int):com.google.android.gms.internal.ads.zzart {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaru->zza:com.google.android.gms.internal.ads.zzart[]
    }
}
