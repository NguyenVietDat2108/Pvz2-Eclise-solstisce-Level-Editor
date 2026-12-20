package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzamk implements com.google.android.gms.internal.ads.zzalf {
    private android.os.Message zza;
    private com.google.android.gms.internal.ads.zzaml zzb;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.internal.ads.zzamj):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final zzd():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamk->zza:android.os.Message
        // field-ref: com.google.android.gms.internal.ads.zzamk->zzb:com.google.android.gms.internal.ads.zzaml
        // invoke: com.google.android.gms.internal.ads.zzaml.zzk(com.google.android.gms.internal.ads.zzamk):void
    }
    public final zza():void {
        // registers=2, insnsUnits=12, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamk->zza:android.os.Message
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.google.android.gms.internal.ads.zzamk.zzd():void
    }
    public final zzb(android.os.Message, com.google.android.gms.internal.ads.zzaml):com.google.android.gms.internal.ads.zzamk {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamk->zza:android.os.Message
        // field-ref: com.google.android.gms.internal.ads.zzamk->zzb:com.google.android.gms.internal.ads.zzaml
    }
    public final zzc(android.os.Handler):boolean {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzamk->zza:android.os.Message
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Handler.sendMessageAtFrontOfQueue(android.os.Message):boolean
        // invoke: com.google.android.gms.internal.ads.zzamk.zzd():void
    }
}
