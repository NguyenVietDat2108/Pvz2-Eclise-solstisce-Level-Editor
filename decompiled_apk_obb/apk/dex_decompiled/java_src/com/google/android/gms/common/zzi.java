package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
abstract class zzi extends com.google.android.gms.common.internal.zzx {
    private final int zza;

    protected <init>(byte[]):void {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.google.android.gms.common.zzi->zza:int
        // invoke: com.google.android.gms.common.internal.zzx.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: java.util.Arrays.hashCode(byte[]):int
    }
    protected static zzf(java.lang.String):byte[] {
        // registers=2, insnsUnits=14, instructions=8, tries=1
        // const-string: "ISO-8859-1"
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=50, instructions=28, tries=1
        // const-string: "GoogleCertificates"
        // const-string: "Failed to get Google certificates from remote"
        // type-ref: com.google.android.gms.common.internal.zzy
        // type-ref: com.google.android.gms.common.internal.zzy
        // type-ref: byte[]
        // field-ref: com.google.android.gms.common.zzi->zza:int
        // invoke: com.google.android.gms.common.internal.zzy.zze():int
        // invoke: com.google.android.gms.common.internal.zzy.zzd():com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.unwrap(com.google.android.gms.dynamic.IObjectWrapper):java.lang.Object
        // invoke: com.google.android.gms.common.zzi.zzc():byte[]
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.zzi->zza:int
    }
    abstract zzc():byte[] {
    }
    public final zzd():com.google.android.gms.dynamic.IObjectWrapper {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.common.zzi.zzc():byte[]
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
    }
    public final zze():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.zzi->zza:int
    }
}
