package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public abstract class zzjx extends com.google.android.gms.internal.measurement.zzih {
    private static final java.util.Map zza;
    protected com.google.android.gms.internal.measurement.zzmc zzc;
    protected int zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zza:java.util.Map
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzc:com.google.android.gms.internal.measurement.zzmc
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzd:int
        // invoke: com.google.android.gms.internal.measurement.zzih.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzmc.zzc():com.google.android.gms.internal.measurement.zzmc
    }
    protected static zzbA():com.google.android.gms.internal.measurement.zzke {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzll.zze():com.google.android.gms.internal.measurement.zzll
    }
    protected static zzbB(com.google.android.gms.internal.measurement.zzke):com.google.android.gms.internal.measurement.zzke {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzke.size():int
        // invoke: com.google.android.gms.internal.measurement.zzke.zzd(int):com.google.android.gms.internal.measurement.zzke
    }
    static zzbE(java.lang.reflect.Method, java.lang.Object, java.lang.Object[]):java.lang.Object {
        // registers=3, insnsUnits=41, instructions=23, tries=1
        // const-string: "Unexpected exception thrown by generated accessor method."
        // const-string: "Couldn't use Java reflection to implement protocol message reflection."
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.Error
        // type-ref: java.lang.Error
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.InvocationTargetException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
    }
    protected static zzbF(com.google.android.gms.internal.measurement.zzlc, java.lang.String, java.lang.Object[]):java.lang.Object {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlm
        // invoke: com.google.android.gms.internal.measurement.zzlm.<init>(com.google.android.gms.internal.measurement.zzlc, java.lang.String, java.lang.Object[]):void
    }
    protected static zzbG(java.lang.Class, com.google.android.gms.internal.measurement.zzjx):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zza:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static zzbw(java.lang.Class):com.google.android.gms.internal.measurement.zzjx {
        // registers=5, insnsUnits=67, instructions=36, tries=1
        // const-string: "Class initialization cannot fail."
        // type-ref: com.google.android.gms.internal.measurement.zzjx
        // type-ref: com.google.android.gms.internal.measurement.zzjx
        // type-ref: java.lang.IllegalStateException
        // type-ref: com.google.android.gms.internal.measurement.zzjx
        // type-ref: com.google.android.gms.internal.measurement.zzjx
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zza:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.measurement.zzml.zze(java.lang.Class):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzl(int, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    protected static zzbx():com.google.android.gms.internal.measurement.zzkc {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzjy.zzf():com.google.android.gms.internal.measurement.zzjy
    }
    protected static zzby():com.google.android.gms.internal.measurement.zzkd {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkr.zzf():com.google.android.gms.internal.measurement.zzkr
    }
    protected static zzbz(com.google.android.gms.internal.measurement.zzkd):com.google.android.gms.internal.measurement.zzkd {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzkd.size():int
        // invoke: com.google.android.gms.internal.measurement.zzkd.zze(int):com.google.android.gms.internal.measurement.zzkd
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=38, instructions=22, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjx
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.measurement.zzlk.zza():com.google.android.gms.internal.measurement.zzlk
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.measurement.zzlk.zzb(java.lang.Class):com.google.android.gms.internal.measurement.zzln
        // invoke: com.google.android.gms.internal.measurement.zzln.zzi(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzb:int
        // invoke: com.google.android.gms.internal.measurement.zzlk.zza():com.google.android.gms.internal.measurement.zzlk
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.measurement.zzlk.zzb(java.lang.Class):com.google.android.gms.internal.measurement.zzln
        // invoke: com.google.android.gms.internal.measurement.zzln.zzb(java.lang.Object):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzle.zza(com.google.android.gms.internal.measurement.zzlc, java.lang.String):java.lang.String
    }
    public final zzbC():com.google.android.gms.internal.measurement.zzlb {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzl(int, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzbD():com.google.android.gms.internal.measurement.zzlb {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzl(int, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzay(com.google.android.gms.internal.measurement.zzjx):com.google.android.gms.internal.measurement.zzjt
    }
    public final zzbH(com.google.android.gms.internal.measurement.zzje):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzlk.zza():com.google.android.gms.internal.measurement.zzlk
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.measurement.zzlk.zzb(java.lang.Class):com.google.android.gms.internal.measurement.zzln
        // invoke: com.google.android.gms.internal.measurement.zzjf.zza(com.google.android.gms.internal.measurement.zzje):com.google.android.gms.internal.measurement.zzjf
        // invoke: com.google.android.gms.internal.measurement.zzln.zzm(java.lang.Object, com.google.android.gms.internal.measurement.zzjf):void
    }
    public final zzbL():com.google.android.gms.internal.measurement.zzlc {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjx
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzl(int, java.lang.Object, java.lang.Object):java.lang.Object
    }
    final zzbo():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzd:int
    }
    final zzbr(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzd:int
    }
    public final zzbt():int {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzd:int
        // field-ref: com.google.android.gms.internal.measurement.zzjx->zzd:int
        // invoke: com.google.android.gms.internal.measurement.zzlk.zza():com.google.android.gms.internal.measurement.zzlk
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.measurement.zzlk.zzb(java.lang.Class):com.google.android.gms.internal.measurement.zzln
        // invoke: com.google.android.gms.internal.measurement.zzln.zza(java.lang.Object):int
    }
    protected final zzbu():com.google.android.gms.internal.measurement.zzjt {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzl(int, java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzbv():com.google.android.gms.internal.measurement.zzjt {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzl(int, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzay(com.google.android.gms.internal.measurement.zzjx):com.google.android.gms.internal.measurement.zzjt
    }
    protected abstract zzl(int, java.lang.Object, java.lang.Object):java.lang.Object {
    }
}
