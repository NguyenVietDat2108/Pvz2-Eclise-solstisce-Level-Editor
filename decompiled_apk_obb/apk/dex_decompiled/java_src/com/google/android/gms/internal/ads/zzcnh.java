package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcnh extends com.google.android.gms.internal.ads.zzbhb {
    private final com.google.android.gms.internal.ads.zzcjb zza;
    private final java.lang.Object zzb;
    private final boolean zzc;
    private final boolean zzd;
    private int zze;
    private com.google.android.gms.internal.ads.zzbhf zzf;
    private boolean zzg;
    private boolean zzh;
    private float zzi;
    private float zzj;
    private float zzk;
    private boolean zzl;
    private boolean zzm;
    private com.google.android.gms.internal.ads.zzbnp zzn;

    public <init>(com.google.android.gms.internal.ads.zzcjb, float, boolean, boolean):void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zza:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzi:float
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzbhb.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private final zzw(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "action"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.internal.ads.zzcnf
        // field-ref: com.google.android.gms.internal.ads.zzchg->zze:com.google.android.gms.internal.ads.zzfsn
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzcnf.<init>(com.google.android.gms.internal.ads.zzcnh, java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
    }
    private final zzx(int, int, boolean, boolean):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcng
        // field-ref: com.google.android.gms.internal.ads.zzchg->zze:com.google.android.gms.internal.ads.zzfsn
        // invoke: com.google.android.gms.internal.ads.zzcng.<init>(com.google.android.gms.internal.ads.zzcnh, int, int, boolean, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzfsn.execute(java.lang.Runnable):void
    }
    public final zzc(com.google.android.gms.internal.ads.zzbis):void {
        // registers=11, insnsUnits=58, instructions=35, tries=2
        // const-string: "0"
        // const-string: "1"
        // const-string: "0"
        // const-string: "1"
        // const-string: "0"
        // const-string: "1"
        // const-string: "initialState"
        // const-string: "muteStart"
        // const-string: "customControlsRequested"
        // const-string: "clickToExpandRequested"
        // field-ref: com.google.android.gms.internal.ads.zzbis->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbis->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbis->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzl:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzm:boolean
        // invoke: com.google.android.gms.common.util.CollectionUtils.mapOf(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzw(java.lang.String, java.util.Map):void
    }
    public final zzd(float):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzj:float
    }
    public final zze():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "play"
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzw(java.lang.String, java.util.Map):void
    }
    public final zzf():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "pause"
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzw(java.lang.String, java.util.Map):void
    }
    public final zzg(boolean):void {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // const-string: "unmute"
        // const-string: "mute"
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzw(java.lang.String, java.util.Map):void
    }
    public final zzh():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzh:boolean
    }
    public final zzi():int {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zze:int
    }
    public final zzj():float {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzi:float
    }
    public final zzk():float {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzj:float
    }
    public final zzl(com.google.android.gms.internal.ads.zzbhf):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzf:com.google.android.gms.internal.ads.zzbhf
    }
    public final zzm():float {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzk:float
    }
    public final zzn():boolean {
        // registers=4, insnsUnits=18, instructions=13, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzl:boolean
    }
    public final zzo():com.google.android.gms.internal.ads.zzbhf {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzf:com.google.android.gms.internal.ads.zzbhf
    }
    public final zzp():boolean {
        // registers=4, insnsUnits=26, instructions=18, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzm:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzn():boolean
    }
    public final zzq():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "stop"
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzw(java.lang.String, java.util.Map):void
    }
    public final zzr():void {
        // registers=5, insnsUnits=18, instructions=12, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zze:int
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzx(int, int, boolean, boolean):void
    }
    public final zzs(float, float, int, boolean, float):void {
        // registers=9, insnsUnits=79, instructions=43, tries=3
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzi:float
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzk:float
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzi:float
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzj:float
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzh:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzk:float
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzk:float
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zza:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzn:com.google.android.gms.internal.ads.zzbnp
        // invoke: java.lang.Math.abs(float):float
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzH():android.view.View
        // invoke: android.view.View.invalidate():void
        // invoke: com.google.android.gms.internal.ads.zzbnp.zze():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzcnh.zzx(int, int, boolean, boolean):void
    }
    final zzt(int, int, boolean, boolean):void {
        // registers=13, insnsUnits=111, instructions=67, tries=3
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzf:com.google.android.gms.internal.ads.zzbhf
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzf:com.google.android.gms.internal.ads.zzbhf
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzf:com.google.android.gms.internal.ads.zzbhf
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzf:com.google.android.gms.internal.ads.zzbhf
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zza:com.google.android.gms.internal.ads.zzcjb
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzf:com.google.android.gms.internal.ads.zzbhf
        // invoke: com.google.android.gms.internal.ads.zzbhf.zze():void
        // invoke: com.google.android.gms.internal.ads.zzbhf.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzbhf.zzg():void
        // invoke: com.google.android.gms.internal.ads.zzbhf.zzh():void
        // invoke: com.google.android.gms.internal.ads.zzcjb.zzA():void
        // invoke: com.google.android.gms.internal.ads.zzbhf.zzi(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    final zzu(java.util.Map):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "pubVideoCmd"
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zza:com.google.android.gms.internal.ads.zzcjb
        // invoke: com.google.android.gms.internal.ads.zzcjb.zze(java.lang.String, java.util.Map):void
    }
    public final zzv(com.google.android.gms.internal.ads.zzbnp):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzcnh->zzn:com.google.android.gms.internal.ads.zzbnp
    }
}
