package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdou {
    private final com.google.android.gms.ads.internal.util.zzbr zza;
    private final com.google.android.gms.common.util.Clock zzb;
    private final java.util.concurrent.Executor zzc;

    public <init>(com.google.android.gms.ads.internal.util.zzbr, com.google.android.gms.common.util.Clock, java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdou->zza:com.google.android.gms.ads.internal.util.zzbr
        // field-ref: com.google.android.gms.internal.ads.zzdou->zzb:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzdou->zzc:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    static zzb(com.google.android.gms.internal.ads.zzdou, byte[], double, boolean):android.graphics.Bitmap {
        // registers=8, insnsUnits=88, instructions=46, tries=0
        // type-ref: android.graphics.BitmapFactory$Options
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // field-ref: android.graphics.BitmapFactory$Options->inDensity:int
        // field-ref: android.graphics.Bitmap$Config->RGB_565:android.graphics.Bitmap$Config
        // field-ref: android.graphics.BitmapFactory$Options->inPreferredConfig:android.graphics.Bitmap$Config
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzeu:com.google.android.gms.internal.ads.zzbjd
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // field-ref: android.graphics.BitmapFactory$Options->inJustDecodeBounds:boolean
        // field-ref: android.graphics.BitmapFactory$Options->outWidth:int
        // field-ref: android.graphics.BitmapFactory$Options->outHeight:int
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzev:com.google.android.gms.internal.ads.zzbjd
        // field-ref: android.graphics.BitmapFactory$Options->inSampleSize:int
        // invoke: android.graphics.BitmapFactory$Options.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzdou.zzc(byte[], android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.numberOfLeadingZeros(int):int
        // invoke: com.google.android.gms.internal.ads.zzdou.zzc(byte[], android.graphics.BitmapFactory$Options):android.graphics.Bitmap
    }
    private final zzc(byte[], android.graphics.BitmapFactory$Options):android.graphics.Bitmap {
        // registers=10, insnsUnits=109, instructions=51, tries=0
        // const-string: "Decoded image w: "
        // const-string: " h:"
        // const-string: " bytes: "
        // const-string: " time: "
        // const-string: " on ui thread: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzdou->zzb:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzdou->zzb:com.google.android.gms.common.util.Clock
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: android.graphics.BitmapFactory.decodeByteArray(byte[], int, int, android.graphics.BitmapFactory$Options):android.graphics.Bitmap
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.getAllocationByteCount():int
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
    public final zza(java.lang.String, double, boolean):com.google.android.gms.internal.ads.zzfsm {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzdot
        // field-ref: com.google.android.gms.internal.ads.zzdou->zza:com.google.android.gms.ads.internal.util.zzbr
        // field-ref: com.google.android.gms.internal.ads.zzdou->zzc:java.util.concurrent.Executor
        // invoke: com.google.android.gms.ads.internal.util.zzbr.zza(java.lang.String):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzdot.<init>(com.google.android.gms.internal.ads.zzdou, double, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzfsd.zzj(com.google.android.gms.internal.ads.zzfsm, com.google.android.gms.internal.ads.zzfln, java.util.concurrent.Executor):com.google.android.gms.internal.ads.zzfsm
    }
}
