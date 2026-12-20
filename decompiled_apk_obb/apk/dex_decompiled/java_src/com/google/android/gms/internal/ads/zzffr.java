package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzffr {
    private final com.google.android.gms.internal.ads.zzehp zza;
    private final java.lang.String zzb;
    private final java.lang.String zzc;
    private final java.lang.String zzd;
    private final android.content.Context zze;
    private final com.google.android.gms.internal.ads.zzfam zzf;
    private final com.google.android.gms.common.util.Clock zzg;
    private final com.google.android.gms.internal.ads.zzaas zzh;

    public <init>(com.google.android.gms.internal.ads.zzehp, com.google.android.gms.internal.ads.zzcgz, java.lang.String, java.lang.String, android.content.Context, com.google.android.gms.internal.ads.zzfam, com.google.android.gms.common.util.Clock, com.google.android.gms.internal.ads.zzaas):void {
        // registers=9, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzffr->zza:com.google.android.gms.internal.ads.zzehp
        // field-ref: com.google.android.gms.internal.ads.zzcgz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zze:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzf:com.google.android.gms.internal.ads.zzfam
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzg:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzh:com.google.android.gms.internal.ads.zzaas
        // invoke: java.lang.Object.<init>():void
    }
    public static final zzd(int, int, java.util.List):java.util.List {
        // registers=6, insnsUnits=51, instructions=24, tries=0
        // const-string: "2."
        // const-string: "@gw_mpe@"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // const-string: ""
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
    }
    private static zzf(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "fakeForAdDebugLog"
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzcgs.zzj():boolean
    }
    public final zza(com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz, java.util.List):java.util.List {
        // registers=11, insnsUnits=14, instructions=10, tries=0
        // const-string: ""
        // const-string: ""
        // invoke: com.google.android.gms.internal.ads.zzffr.zzb(com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz, boolean, java.lang.String, java.lang.String, java.util.List):java.util.List
    }
    public final zzb(com.google.android.gms.internal.ads.zzfal, com.google.android.gms.internal.ads.zzezz, boolean, java.lang.String, java.lang.String, java.util.List):java.util.List {
        // registers=14, insnsUnits=203, instructions=104, tries=0
        // const-string: "0"
        // const-string: "1"
        // const-string: "@gw_adlocid@"
        // const-string: "@gw_adnetrefresh@"
        // const-string: "@gw_sdkver@"
        // const-string: "@gw_qdata@"
        // const-string: "@gw_adnetid@"
        // const-string: "@gw_allocid@"
        // const-string: "@gw_adnetstatus@"
        // const-string: "@gw_seqnum@"
        // const-string: "@gw_sessid@"
        // const-string: "ms"
        // const-string: "attok"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzfal->zza:com.google.android.gms.internal.ads.zzfai
        // field-ref: com.google.android.gms.internal.ads.zzfai->zza:com.google.android.gms.internal.ads.zzfar
        // field-ref: com.google.android.gms.internal.ads.zzfar->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzy:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzx:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzw:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zze:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzS:boolean
        // field-ref: com.google.android.gms.internal.ads.zzffr->zza:com.google.android.gms.internal.ads.zzehp
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzca:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzh:com.google.android.gms.internal.ads.zzaas
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcfc.zza(java.lang.String, android.content.Context, boolean):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzehp.zzg():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzaas.zza(android.net.Uri):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final zzc(com.google.android.gms.internal.ads.zzezz, java.util.List, com.google.android.gms.internal.ads.zzcbz):java.util.List {
        // registers=13, insnsUnits=138, instructions=71, tries=1
        // const-string: ""
        // const-string: "@gw_rwd_userid@"
        // const-string: "@gw_rwd_custom_data@"
        // const-string: "@gw_tmstmp@"
        // const-string: "@gw_rwd_itm@"
        // const-string: "@gw_rwd_amt@"
        // const-string: "@gw_sdkver@"
        // const-string: "Unable to determine award type and amount."
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzg:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzf:com.google.android.gms.internal.ads.zzfam
        // field-ref: com.google.android.gms.internal.ads.zzfam->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzf:com.google.android.gms.internal.ads.zzfam
        // field-ref: com.google.android.gms.internal.ads.zzfam->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzffr->zze:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzezz->zzS:boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzcbz.zzb():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcbz.zzc():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zzf(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zzf(java.lang.String):java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzffr.zze(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcfc.zza(java.lang.String, android.content.Context, boolean):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
}
