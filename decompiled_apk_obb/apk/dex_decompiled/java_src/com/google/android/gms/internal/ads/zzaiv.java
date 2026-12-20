package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaiv implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.internal.ads.zzaiu[] zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzait
        // field-ref: com.google.android.gms.internal.ads.zzaiv->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzait.<init>():void
    }
    <init>(android.os.Parcel):void {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // type-ref: com.google.android.gms.internal.ads.zzaiu
        // type-ref: com.google.android.gms.internal.ads.zzaiu
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readInt():int
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Parcel.readParcelable(java.lang.ClassLoader):android.os.Parcelable
    }
    public <init>(java.util.List):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public <init>(com.google.android.gms.internal.ads.zzaiu[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: java.lang.Object.<init>():void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // const-string: "entries="
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeParcelable(android.os.Parcelable, int):void
    }
    public final zza():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
    }
    public final zzb(int):com.google.android.gms.internal.ads.zzaiu {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
    }
    public final zzc(com.google.android.gms.internal.ads.zzaiv):com.google.android.gms.internal.ads.zzaiv {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: com.google.android.gms.internal.ads.zzaiv.zzd(com.google.android.gms.internal.ads.zzaiu[]):com.google.android.gms.internal.ads.zzaiv
    }
    public final zzd(com.google.android.gms.internal.ads.zzaiu[]):com.google.android.gms.internal.ads.zzaiv {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzaiv
        // type-ref: com.google.android.gms.internal.ads.zzaiu[]
        // field-ref: com.google.android.gms.internal.ads.zzaiv->zza:com.google.android.gms.internal.ads.zzaiu[]
        // invoke: com.google.android.gms.internal.ads.zzamq.zzg(java.lang.Object[], java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzaiv.<init>(com.google.android.gms.internal.ads.zzaiu[]):void
    }
}
