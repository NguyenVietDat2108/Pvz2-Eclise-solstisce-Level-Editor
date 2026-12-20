package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzbv extends com.google.android.gms.games.internal.zze {
    public static final android.os.Parcelable$Creator CREATOR;
    private final android.os.Bundle zzjt;
    private final android.os.IBinder zzju;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.internal.zzby
        // field-ref: com.google.android.gms.games.internal.zzbv->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.internal.zzby.<init>():void
    }
    <init>(android.os.Bundle, android.os.IBinder):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbv->zzjt:android.os.Bundle
        // field-ref: com.google.android.gms.games.internal.zzbv->zzju:android.os.IBinder
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public <init>(com.google.android.gms.games.internal.zzbz):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbv->zzjt:android.os.Bundle
        // field-ref: com.google.android.gms.games.internal.zzbz->zzju:android.os.IBinder
        // field-ref: com.google.android.gms.games.internal.zzbv->zzju:android.os.IBinder
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.internal.zzbz.zzcs():android.os.Bundle
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.games.internal.zzbv->zzjt:android.os.Bundle
        // field-ref: com.google.android.gms.games.internal.zzbv->zzju:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
