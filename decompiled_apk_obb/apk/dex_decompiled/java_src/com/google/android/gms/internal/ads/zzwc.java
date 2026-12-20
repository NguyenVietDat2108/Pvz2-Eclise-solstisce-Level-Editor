package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzwc implements java.lang.Comparable {
    private final com.google.android.gms.internal.ads.zzwn zza;
    private final int zzb;
    private final java.lang.String zzc;
    private final int zzd;
    private final java.lang.Object zze;
    private final com.google.android.gms.internal.ads.zzwg zzf;
    private java.lang.Integer zzg;
    private com.google.android.gms.internal.ads.zzwf zzh;
    private boolean zzi;
    private com.google.android.gms.internal.ads.zzvl zzj;
    private com.google.android.gms.internal.ads.zzwb zzk;
    private final com.google.android.gms.internal.ads.zzvq zzl;

    public <init>(int, java.lang.String, com.google.android.gms.internal.ads.zzwg):void {
        // registers=6, insnsUnits=67, instructions=34, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzwn
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.internal.ads.zzvq
        // field-ref: com.google.android.gms.internal.ads.zzwn->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwc->zza:com.google.android.gms.internal.ads.zzwn
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzi:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzj:com.google.android.gms.internal.ads.zzvl
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzf:com.google.android.gms.internal.ads.zzwg
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzl:com.google.android.gms.internal.ads.zzvq
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzd:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzwn.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzvq.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    static zza(com.google.android.gms.internal.ads.zzwc):com.google.android.gms.internal.ads.zzwn {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zza:com.google.android.gms.internal.ads.zzwn
    }
    public final compareTo(java.lang.Object):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzwc
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzg:java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzg:java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
    }
    public final toString():java.lang.String {
        // registers=8, insnsUnits=103, instructions=49, tries=0
        // const-string: "0x"
        // const-string: "[ ] "
        // const-string: " "
        // const-string: " NORMAL "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzg:java.lang.Integer
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzm():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzb():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzb:int
    }
    public final zzc():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzd:int
    }
    public final zzd(java.lang.String):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwn->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwc->zza:com.google.android.gms.internal.ads.zzwn
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getId():long
        // invoke: com.google.android.gms.internal.ads.zzwn.zza(java.lang.String, long):void
    }
    final zze(java.lang.String):void {
        // registers=6, insnsUnits=62, instructions=29, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.google.android.gms.internal.ads.zzwa
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzh:com.google.android.gms.internal.ads.zzwf
        // field-ref: com.google.android.gms.internal.ads.zzwn->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwc->zza:com.google.android.gms.internal.ads.zzwn
        // field-ref: com.google.android.gms.internal.ads.zzwc->zza:com.google.android.gms.internal.ads.zzwn
        // invoke: com.google.android.gms.internal.ads.zzwf.zzc(com.google.android.gms.internal.ads.zzwc):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getId():long
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.google.android.gms.internal.ads.zzwa.<init>(com.google.android.gms.internal.ads.zzwc, java.lang.String, long):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: com.google.android.gms.internal.ads.zzwn.zza(java.lang.String, long):void
        // invoke: com.google.android.gms.internal.ads.zzwc.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzwn.zzb(java.lang.String):void
    }
    final zzf(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzh:com.google.android.gms.internal.ads.zzwf
        // invoke: com.google.android.gms.internal.ads.zzwf.zzd(com.google.android.gms.internal.ads.zzwc, int):void
    }
    public final zzg(com.google.android.gms.internal.ads.zzwf):com.google.android.gms.internal.ads.zzwc {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzh:com.google.android.gms.internal.ads.zzwf
    }
    public final zzh(int):com.google.android.gms.internal.ads.zzwc {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzg:java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final zzi():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzc:java.lang.String
    }
    public final zzj():java.lang.String {
        // registers=7, insnsUnits=50, instructions=25, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzb:int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zzk(com.google.android.gms.internal.ads.zzvl):com.google.android.gms.internal.ads.zzwc {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzj:com.google.android.gms.internal.ads.zzvl
    }
    public final zzl():com.google.android.gms.internal.ads.zzvl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzj:com.google.android.gms.internal.ads.zzvl
    }
    public final zzm():boolean {
        // registers=3, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
    }
    public zzn():java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    public zzo():byte[] {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzp():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzl:com.google.android.gms.internal.ads.zzvq
        // invoke: com.google.android.gms.internal.ads.zzvq.zza():int
    }
    public final zzq():void {
        // registers=3, insnsUnits=11, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzi:boolean
    }
    public final zzr():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzi:boolean
    }
    protected abstract zzs(com.google.android.gms.internal.ads.zzvy):com.google.android.gms.internal.ads.zzwi {
    }
    protected abstract zzt(java.lang.Object):void {
    }
    public final zzu(com.google.android.gms.internal.ads.zzwl):void {
        // registers=4, insnsUnits=15, instructions=10, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzf:com.google.android.gms.internal.ads.zzwg
        // invoke: com.google.android.gms.internal.ads.zzwg.zza(com.google.android.gms.internal.ads.zzwl):void
    }
    final zzv(com.google.android.gms.internal.ads.zzwb):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzk:com.google.android.gms.internal.ads.zzwb
    }
    final zzw(com.google.android.gms.internal.ads.zzwi):void {
        // registers=4, insnsUnits=15, instructions=10, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzk:com.google.android.gms.internal.ads.zzwb
        // invoke: com.google.android.gms.internal.ads.zzwb.zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi):void
    }
    final zzx():void {
        // registers=3, insnsUnits=15, instructions=10, tries=2
        // field-ref: com.google.android.gms.internal.ads.zzwc->zze:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzk:com.google.android.gms.internal.ads.zzwb
        // invoke: com.google.android.gms.internal.ads.zzwb.zzb(com.google.android.gms.internal.ads.zzwc):void
    }
    public final zzy():com.google.android.gms.internal.ads.zzvq {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwc->zzl:com.google.android.gms.internal.ads.zzvq
    }
}
