package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzeli implements com.google.android.gms.internal.ads.zzddx, com.google.android.gms.internal.ads.zzdcq, com.google.android.gms.internal.ads.zzdbf, com.google.android.gms.internal.ads.zzdbw, com.google.android.gms.internal.ads.zzbcv, com.google.android.gms.internal.ads.zzdbc, com.google.android.gms.internal.ads.zzddn, com.google.android.gms.internal.ads.zzamv, com.google.android.gms.internal.ads.zzdbs, com.google.android.gms.internal.ads.zzdio {
    final java.util.concurrent.BlockingQueue zza;
    private final java.util.concurrent.atomic.AtomicReference zzb;
    private final java.util.concurrent.atomic.AtomicReference zzc;
    private final java.util.concurrent.atomic.AtomicReference zzd;
    private final java.util.concurrent.atomic.AtomicReference zze;
    private final java.util.concurrent.atomic.AtomicReference zzf;
    private final java.util.concurrent.atomic.AtomicBoolean zzg;
    private final java.util.concurrent.atomic.AtomicBoolean zzh;
    private final java.util.concurrent.atomic.AtomicBoolean zzi;
    private final com.google.android.gms.internal.ads.zzffc zzj;

    public <init>(com.google.android.gms.internal.ads.zzffc):void {
        // registers=5, insnsUnits=87, instructions=40, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.ArrayBlockingQueue
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzc:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzd:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zze:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzf:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzg:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzi:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgm:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzeli->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzj:com.google.android.gms.internal.ads.zzffc
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.concurrent.ArrayBlockingQueue.<init>(int):void
    }
    private final zzu():void {
        // registers=5, insnsUnits=58, instructions=29, tries=0
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.internal.ads.zzeky
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzh:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzi:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzeli->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzc:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzg:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.concurrent.BlockingQueue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzeky.<init>(android.util.Pair):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: java.util.concurrent.BlockingQueue.clear():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public final onAdClicked():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzhb:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzekr->zza:com.google.android.gms.internal.ads.zzexb
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzb():void {
        // registers=3, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzhb:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeks->zza:com.google.android.gms.internal.ads.zzexb
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzf:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzekt->zza:com.google.android.gms.internal.ads.zzexb
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzbC(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=69, instructions=36, tries=2
        // const-string: "The queue for app events is full, dropping the new event."
        // const-string: "dae_action"
        // const-string: "dae_name"
        // const-string: "dae_data"
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.internal.ads.zzekw
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzg:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzeli->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzj:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzc:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.concurrent.BlockingQueue.offer(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzffb.zza(java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffc.zza(com.google.android.gms.internal.ads.zzffb):void
        // invoke: com.google.android.gms.internal.ads.zzekw.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzbD(com.google.android.gms.internal.ads.zzbcz):void {
        // registers=4, insnsUnits=42, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzela
        // type-ref: com.google.android.gms.internal.ads.zzelb
        // type-ref: com.google.android.gms.internal.ads.zzelc
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zze:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzg:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzeli->zza:java.util.concurrent.BlockingQueue
        // invoke: com.google.android.gms.internal.ads.zzela.<init>(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: com.google.android.gms.internal.ads.zzelb.<init>(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: com.google.android.gms.internal.ads.zzelc.<init>(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.BlockingQueue.clear():void
    }
    public final zzbG(com.google.android.gms.internal.ads.zzcbj):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zzc():com.google.android.gms.internal.ads.zzbfa {
        // registers=2, insnsUnits=14, instructions=10, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzbfa
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public final zzd():com.google.android.gms.internal.ads.zzbfu {
        // registers=2, insnsUnits=14, instructions=10, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzbfu
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzc:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public final zze(com.google.android.gms.internal.ads.zzbfa):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public final zzf():void {
        // registers=3, insnsUnits=29, instructions=16, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzele->zza:com.google.android.gms.internal.ads.zzexb
        // field-ref: com.google.android.gms.internal.ads.zzeli->zze:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzelf->zza:com.google.android.gms.internal.ads.zzexb
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzi:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzeli.zzu():void
    }
    public final zzg():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeku->zza:com.google.android.gms.internal.ads.zzexb
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzh():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzelg->zza:com.google.android.gms.internal.ads.zzexb
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzf:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzelh->zza:com.google.android.gms.internal.ads.zzexb
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzf:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzekq->zza:com.google.android.gms.internal.ads.zzexb
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzi():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzekp->zza:com.google.android.gms.internal.ads.zzexb
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzf:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzekz->zza:com.google.android.gms.internal.ads.zzexb
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzj():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzb:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeld->zza:com.google.android.gms.internal.ads.zzexb
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzk(com.google.android.gms.internal.ads.zzcbz, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public final zzl():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzm():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zzn(com.google.android.gms.internal.ads.zzbcz):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzekx
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzf:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.internal.ads.zzekx.<init>(com.google.android.gms.internal.ads.zzbcz):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzo(com.google.android.gms.internal.ads.zzbdn):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzekv
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzd:java.util.concurrent.atomic.AtomicReference
        // invoke: com.google.android.gms.internal.ads.zzekv.<init>(com.google.android.gms.internal.ads.zzbdn):void
        // invoke: com.google.android.gms.internal.ads.zzexc.zza(java.util.concurrent.atomic.AtomicReference, com.google.android.gms.internal.ads.zzexb):void
    }
    public final zzp(com.google.android.gms.internal.ads.zzbfu):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzc:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzh:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzeli.zzu():void
    }
    public final zzq(com.google.android.gms.internal.ads.zzfal):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzg:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzi:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public final zzr(com.google.android.gms.internal.ads.zzbgw):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzd:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public final zzs(com.google.android.gms.internal.ads.zzbfd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zze:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public final zzt(com.google.android.gms.internal.ads.zzbgb):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzeli->zzf:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
}
