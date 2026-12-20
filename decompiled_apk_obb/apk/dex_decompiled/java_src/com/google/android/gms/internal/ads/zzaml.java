package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzaml implements com.google.android.gms.internal.ads.zzalg {
    private static final java.util.List zza;
    private final android.os.Handler zzb;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzaml->zza:java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
    }
    public <init>(android.os.Handler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    static zzk(com.google.android.gms.internal.ads.zzamk):void {
        // registers=4, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzaml->zza:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static zzl():com.google.android.gms.internal.ads.zzamk {
        // registers=3, insnsUnits=33, instructions=20, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzamk
        // type-ref: com.google.android.gms.internal.ads.zzamk
        // field-ref: com.google.android.gms.internal.ads.zzaml->zza:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzamk.<init>(com.google.android.gms.internal.ads.zzamj):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    public final zza(int):boolean {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: android.os.Handler.hasMessages(int):boolean
    }
    public final zzb(int):com.google.android.gms.internal.ads.zzalf {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzaml.zzl():com.google.android.gms.internal.ads.zzamk
        // invoke: android.os.Handler.obtainMessage(int):android.os.Message
        // invoke: com.google.android.gms.internal.ads.zzamk.zzb(android.os.Message, com.google.android.gms.internal.ads.zzaml):com.google.android.gms.internal.ads.zzamk
    }
    public final zzc(int, java.lang.Object):com.google.android.gms.internal.ads.zzalf {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzaml.zzl():com.google.android.gms.internal.ads.zzamk
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: com.google.android.gms.internal.ads.zzamk.zzb(android.os.Message, com.google.android.gms.internal.ads.zzaml):com.google.android.gms.internal.ads.zzamk
    }
    public final zzd(int, int, int):com.google.android.gms.internal.ads.zzalf {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzaml.zzl():com.google.android.gms.internal.ads.zzamk
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: com.google.android.gms.internal.ads.zzamk.zzb(android.os.Message, com.google.android.gms.internal.ads.zzaml):com.google.android.gms.internal.ads.zzamk
    }
    public final zze(com.google.android.gms.internal.ads.zzalf):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzamk
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: com.google.android.gms.internal.ads.zzamk.zzc(android.os.Handler):boolean
    }
    public final zzf(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public final zzg(int, long):boolean {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessageAtTime(int, long):boolean
    }
    public final zzh(int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: android.os.Handler.removeMessages(int):void
    }
    public final zzi(java.lang.Object):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
    public final zzj(java.lang.Runnable):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaml->zzb:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
