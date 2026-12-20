package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzatq extends com.google.android.gms.internal.ads.zzatu {
    private final android.util.SparseArray zza;
    private final android.util.SparseBooleanArray zzb;
    private com.google.android.gms.internal.ads.zzato zzc;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: android.util.SparseArray
        // type-ref: android.util.SparseBooleanArray
        // field-ref: com.google.android.gms.internal.ads.zzatq->zza:android.util.SparseArray
        // field-ref: com.google.android.gms.internal.ads.zzatq->zzb:android.util.SparseBooleanArray
        // invoke: com.google.android.gms.internal.ads.zzatu.<init>():void
        // invoke: android.util.SparseArray.<init>():void
        // invoke: android.util.SparseBooleanArray.<init>():void
    }
    protected abstract zzb(com.google.android.gms.internal.ads.zzans[], com.google.android.gms.internal.ads.zzatg[], int[][][]):com.google.android.gms.internal.ads.zzatk[] {
    }
    public final zzc(int, boolean):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzatq->zzb:android.util.SparseBooleanArray
        // field-ref: com.google.android.gms.internal.ads.zzatq->zzb:android.util.SparseBooleanArray
        // invoke: android.util.SparseBooleanArray.get(int):boolean
        // invoke: android.util.SparseBooleanArray.put(int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzatu.zzg():void
    }
    public final zzd(com.google.android.gms.internal.ads.zzans[], com.google.android.gms.internal.ads.zzatg):com.google.android.gms.internal.ads.zzatv {
        // registers=19, insnsUnits=287, instructions=165, tries=0
        // type-ref: int[]
        // type-ref: com.google.android.gms.internal.ads.zzatf[][]
        // type-ref: int[][][]
        // type-ref: com.google.android.gms.internal.ads.zzatf[]
        // type-ref: int[][]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: com.google.android.gms.internal.ads.zzatg[]
        // type-ref: int[]
        // type-ref: com.google.android.gms.internal.ads.zzatg
        // type-ref: com.google.android.gms.internal.ads.zzatf[]
        // type-ref: int[][]
        // type-ref: com.google.android.gms.internal.ads.zzatg
        // type-ref: com.google.android.gms.internal.ads.zzatf[]
        // type-ref: java.util.Map
        // type-ref: com.google.android.gms.internal.ads.zzatp
        // type-ref: com.google.android.gms.internal.ads.zzato
        // type-ref: com.google.android.gms.internal.ads.zzant[]
        // type-ref: com.google.android.gms.internal.ads.zzatv
        // type-ref: com.google.android.gms.internal.ads.zzats
        // field-ref: com.google.android.gms.internal.ads.zzatg->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzatg->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzatf->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzatf->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzatf->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzatf->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzatq->zzb:android.util.SparseBooleanArray
        // field-ref: com.google.android.gms.internal.ads.zzatq->zza:android.util.SparseArray
        // field-ref: com.google.android.gms.internal.ads.zzant->zza:com.google.android.gms.internal.ads.zzant
        // invoke: com.google.android.gms.internal.ads.zzans.zzq():int
        // invoke: com.google.android.gms.internal.ads.zzatg.zza(int):com.google.android.gms.internal.ads.zzatf
        // invoke: com.google.android.gms.internal.ads.zzatf.zza(int):com.google.android.gms.internal.ads.zzanm
        // invoke: com.google.android.gms.internal.ads.zzans.zzG(com.google.android.gms.internal.ads.zzanm):int
        // invoke: com.google.android.gms.internal.ads.zzatf.zza(int):com.google.android.gms.internal.ads.zzanm
        // invoke: com.google.android.gms.internal.ads.zzans.zzG(com.google.android.gms.internal.ads.zzanm):int
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzatg.<init>(com.google.android.gms.internal.ads.zzatf[]):void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzans.zza():int
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzatg.<init>(com.google.android.gms.internal.ads.zzatf[]):void
        // invoke: com.google.android.gms.internal.ads.zzatq.zzb(com.google.android.gms.internal.ads.zzans[], com.google.android.gms.internal.ads.zzatg[], int[][][]):com.google.android.gms.internal.ads.zzatk[]
        // invoke: android.util.SparseBooleanArray.get(int):boolean
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzato.<init>(int[], com.google.android.gms.internal.ads.zzatg[], int[], int[][][], com.google.android.gms.internal.ads.zzatg):void
        // invoke: com.google.android.gms.internal.ads.zzats.<init>(com.google.android.gms.internal.ads.zzatk[], byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzatv.<init>(com.google.android.gms.internal.ads.zzatg, com.google.android.gms.internal.ads.zzats, java.lang.Object, com.google.android.gms.internal.ads.zzant[]):void
    }
    public final zze(java.lang.Object):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzato
        // field-ref: com.google.android.gms.internal.ads.zzatq->zzc:com.google.android.gms.internal.ads.zzato
    }
}
