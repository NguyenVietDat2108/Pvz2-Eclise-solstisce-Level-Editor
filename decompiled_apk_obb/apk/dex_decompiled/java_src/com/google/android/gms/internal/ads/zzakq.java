package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzakq implements com.google.android.gms.internal.ads.zzaiu {
    public static final android.os.Parcelable$Creator CREATOR;
    public final float zza;
    public final int zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzako
        // field-ref: com.google.android.gms.internal.ads.zzakq->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzako.<init>():void
    }
    public <init>(float, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakq->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzakq->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    <init>(android.os.Parcel, com.google.android.gms.internal.ads.zzakp):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakq->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzakq->zzb:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Parcel.readFloat():float
        // invoke: android.os.Parcel.readInt():int
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=36, instructions=21, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzakq
        // field-ref: com.google.android.gms.internal.ads.zzakq->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzakq->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzakq->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzakq->zzb:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public final hashCode():int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakq->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzakq->zzb:int
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.hashCode():int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=32, instructions=14, tries=0
        // const-string: "smta: captureFrameRate="
        // const-string: ", svcTemporalLayerCount="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzakq->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzakq->zzb:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzakq->zza:float
        // field-ref: com.google.android.gms.internal.ads.zzakq->zzb:int
        // invoke: android.os.Parcel.writeFloat(float):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
    public final zza(com.google.android.gms.internal.ads.zzagm):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
