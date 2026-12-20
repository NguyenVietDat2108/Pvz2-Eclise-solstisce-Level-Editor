package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzdno implements android.view.View$OnClickListener {
    java.lang.String zza;
    java.lang.Long zzb;
    java.lang.ref.WeakReference zzc;
    private final com.google.android.gms.internal.ads.zzdrh zzd;
    private final com.google.android.gms.common.util.Clock zze;
    private com.google.android.gms.internal.ads.zzbob zzf;
    private com.google.android.gms.internal.ads.zzbpr zzg;

    public <init>(com.google.android.gms.internal.ads.zzdrh, com.google.android.gms.common.util.Clock):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzd:com.google.android.gms.internal.ads.zzdrh
        // field-ref: com.google.android.gms.internal.ads.zzdno->zze:com.google.android.gms.common.util.Clock
        // invoke: java.lang.Object.<init>():void
    }
    private final zzd():void {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.view.View
        // field-ref: com.google.android.gms.internal.ads.zzdno->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzb:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzc:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.setClickable(boolean):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
    }
    public final onClick(android.view.View):void {
        // registers=6, insnsUnits=71, instructions=34, tries=0
        // const-string: "id"
        // const-string: "time_interval"
        // const-string: "messageType"
        // const-string: "onePointFiveClick"
        // const-string: "sendMessageToNativeJs"
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.ads.zzdno->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzb:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzdno->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzdno->zze:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzb:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzd:com.google.android.gms.internal.ads.zzdrh
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdrh.zzg(java.lang.String, java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzdno.zzd():void
    }
    public final zza(com.google.android.gms.internal.ads.zzbob):void {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // const-string: "/unconfirmedClick"
        // type-ref: com.google.android.gms.internal.ads.zzdnn
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzf:com.google.android.gms.internal.ads.zzbob
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzg:com.google.android.gms.internal.ads.zzbpr
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzd:com.google.android.gms.internal.ads.zzdrh
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzg:com.google.android.gms.internal.ads.zzbpr
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzd:com.google.android.gms.internal.ads.zzdrh
        // invoke: com.google.android.gms.internal.ads.zzdrh.zzf(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
        // invoke: com.google.android.gms.internal.ads.zzdnn.<init>(com.google.android.gms.internal.ads.zzdno, com.google.android.gms.internal.ads.zzbob):void
        // invoke: com.google.android.gms.internal.ads.zzdrh.zze(java.lang.String, com.google.android.gms.internal.ads.zzbpr):void
    }
    public final zzb():com.google.android.gms.internal.ads.zzbob {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzf:com.google.android.gms.internal.ads.zzbob
    }
    public final zzc():void {
        // registers=3, insnsUnits=26, instructions=14, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzf:com.google.android.gms.internal.ads.zzbob
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzb:java.lang.Long
        // field-ref: com.google.android.gms.internal.ads.zzdno->zzf:com.google.android.gms.internal.ads.zzbob
        // invoke: com.google.android.gms.internal.ads.zzdno.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzbob.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
}
