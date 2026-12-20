package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzaz {
    protected java.lang.String zza;
    private final java.lang.Object zzb;
    private java.lang.String zzc;
    private java.lang.String zzd;
    private boolean zze;
    private boolean zzf;
    private com.google.android.gms.internal.ads.zzdyc zzg;

    public <init>():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: ""
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzd:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zze:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzf:boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zza:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    protected static final zzo(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=143, instructions=73, tries=1
        // const-string: "User-Agent"
        // const-string: "Error retrieving a response from: "
        // const-string: "Interrupted while retrieving a response from: "
        // const-string: "Timeout while retrieving a response from: "
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.ads.internal.util.zzbr
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdh:com.google.android.gms.internal.ads.zzbjd
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzi(android.content.Context, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zzbr.<init>(android.content.Context):void
        // invoke: com.google.android.gms.ads.internal.util.zzbr.zzb(int, java.lang.String, java.util.Map, byte[]):com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzfsm.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzfsm.cancel(boolean):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzfsm.cancel(boolean):boolean
    }
    private final zzp(android.content.Context, java.lang.String, java.lang.String, java.lang.String):android.net.Uri {
        // registers=9, insnsUnits=126, instructions=63, tries=6
        // const-string: "debug_signals_id.txt"
        // const-string: "UTF-8"
        // const-string: "Error reading from internal storage."
        // const-string: ""
        // const-string: "debug_signals_id.txt"
        // const-string: "UTF-8"
        // const-string: "Error writing to file in internal storage."
        // const-string: "linkedDeviceId"
        // const-string: "adSlotPath"
        // const-string: "afmaVersion"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzc:java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.content.Context.openFileInput(java.lang.String):java.io.FileInputStream
        // invoke: com.google.android.gms.common.util.IOUtils.readInputStreamFully(java.io.InputStream, boolean):byte[]
        // invoke: java.lang.String.<init>(byte[], java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.content.Context.openFileOutput(java.lang.String, int):java.io.FileOutputStream
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.io.FileOutputStream.write(byte[]):void
        // invoke: java.io.FileOutputStream.close():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
    }
    public final zza(com.google.android.gms.internal.ads.zzdyc):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzg:com.google.android.gms.internal.ads.zzdyc
    }
    public final zzb():com.google.android.gms.internal.ads.zzdyc {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzg:com.google.android.gms.internal.ads.zzdyc
    }
    public final zzc(android.content.Context):void {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: com.google.android.gms.ads.internal.util.zzaw
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgE:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzg:com.google.android.gms.internal.ads.zzdyc
        // field-ref: com.google.android.gms.internal.ads.zzdyb->zzd:com.google.android.gms.internal.ads.zzdyb
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.util.zzaw.<init>(com.google.android.gms.ads.internal.util.zzaz, android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzdyc.zzk(com.google.android.gms.internal.ads.zzbgq, com.google.android.gms.internal.ads.zzdyb):void
    }
    final zzd(android.content.Context, java.lang.String, java.lang.String):boolean {
        // registers=7, insnsUnits=138, instructions=74, tries=3
        // const-string: "Not linked for in app preview."
        // const-string: "gct"
        // const-string: "status"
        // const-string: "0"
        // const-string: "2"
        // const-string: ""
        // const-string: "Fail to get in app preview response json."
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzde:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgE:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzd:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzp(android.content.Context, java.lang.String, java.lang.String, java.lang.String):android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzo(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzj(boolean):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzp():com.google.android.gms.ads.internal.util.zzg
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzL(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
    public final zze(android.content.Context, java.lang.String, java.lang.String):boolean {
        // registers=6, insnsUnits=103, instructions=52, tries=1
        // const-string: "Not linked for debug signals."
        // const-string: "debug_mode"
        // const-string: "1"
        // const-string: ""
        // const-string: "Fail to get debug mode response json."
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdf:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgE:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzp(android.content.Context, java.lang.String, java.lang.String, java.lang.String):android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzo(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzj(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzp():com.google.android.gms.ads.internal.util.zzg
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzL(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
    public final zzf(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdd:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzp(android.content.Context, java.lang.String, java.lang.String, java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzX(android.content.Context, android.net.Uri):void
    }
    public final zzg(android.content.Context, java.lang.String, java.lang.String, java.lang.String):boolean {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // const-string: "Sending troubleshooting signals to the server."
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzm():boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzh(android.content.Context, java.lang.String, java.lang.String, java.lang.String):void
    }
    public final zzh(android.content.Context, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=40, instructions=19, tries=0
        // const-string: "debugData"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzdg:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zzaz.zzp(android.content.Context, java.lang.String, java.lang.String, java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzN(android.content.Context, java.lang.String, java.lang.String):void
    }
    public final zzi():java.lang.String {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzd:java.lang.String
    }
    public final zzj(boolean):void {
        // registers=5, insnsUnits=46, instructions=25, tries=1
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgE:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzg:com.google.android.gms.internal.ads.zzdyc
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzp():com.google.android.gms.ads.internal.util.zzg
        // invoke: com.google.android.gms.ads.internal.util.zzg.zzJ(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzdyc.zzb(boolean):void
    }
    public final zzk():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzf:boolean
    }
    public final zzl(boolean):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zze:boolean
    }
    public final zzm():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zzb:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzaz->zze:boolean
    }
    protected final zzn(android.content.Context, java.lang.String, boolean, boolean):void {
        // registers=13, insnsUnits=27, instructions=16, tries=0
        // const-string: "Can not create dialog without Activity Context"
        // type-ref: android.app.Activity
        // type-ref: com.google.android.gms.ads.internal.util.zzay
        // field-ref: com.google.android.gms.ads.internal.util.zzs->zza:com.google.android.gms.internal.ads.zzfla
        // invoke: com.google.android.gms.ads.internal.util.zze.zzh(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zzay.<init>(com.google.android.gms.ads.internal.util.zzaz, android.content.Context, java.lang.String, boolean, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzfla.post(java.lang.Runnable):boolean
    }
}
