package com.google.android.gms.ads.internal.overlay;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zza {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final zza(android.content.Context, android.content.Intent, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.ads.internal.overlay.zzt, boolean):boolean {
        // registers=7, insnsUnits=74, instructions=37, tries=1
        // const-string: "Launching an intent: "
        // type-ref: java.lang.String
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: com.google.android.gms.ads.internal.overlay.zza.zzc(android.content.Context, android.net.Uri, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.ads.internal.overlay.zzt):boolean
        // invoke: android.content.Intent.toURI():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzP(android.content.Context, android.content.Intent):void
        // invoke: com.google.android.gms.ads.internal.overlay.zzv.zzg():void
        // invoke: com.google.android.gms.ads.internal.overlay.zzt.zza(boolean):void
        // invoke: android.content.ActivityNotFoundException.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.overlay.zzt.zza(boolean):void
    }
    public static final zzb(android.content.Context, com.google.android.gms.ads.internal.overlay.zzc, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.ads.internal.overlay.zzt):boolean {
        // registers=10, insnsUnits=226, instructions=111, tries=1
        // const-string: "No intent data for launcher overlay."
        // const-string: "Open GMSG did not contain a URL."
        // const-string: "android.intent.action.VIEW"
        // const-string: "/"
        // const-string: "Could not parse component name from open GMSG: "
        // const-string: "Could not parse intent flags."
        // const-string: "android.support.customtabs.extra.user_opt_out"
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzh:android.content.Intent
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzj:boolean
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzc:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzb:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzd:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzd:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zze:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zze:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zze:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzcU:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzcT:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.internal.overlay.zzc->zzj:boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
        // invoke: com.google.android.gms.ads.internal.overlay.zza.zza(android.content.Context, android.content.Intent, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.ads.internal.overlay.zzt, boolean):boolean
        // invoke: android.content.Intent.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setDataAndType(android.net.Uri, java.lang.String):android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzu(android.content.Context, android.content.Intent):void
        // invoke: com.google.android.gms.ads.internal.overlay.zza.zza(android.content.Context, android.content.Intent, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.ads.internal.overlay.zzt, boolean):boolean
    }
    private static final zzc(android.content.Context, android.net.Uri, com.google.android.gms.ads.internal.overlay.zzv, com.google.android.gms.ads.internal.overlay.zzt):boolean {
        // registers=5, insnsUnits=35, instructions=20, tries=1
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzs(android.content.Context, android.net.Uri):int
        // invoke: com.google.android.gms.ads.internal.overlay.zzv.zzg():void
        // invoke: android.content.ActivityNotFoundException.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.overlay.zzt.zzb(int):void
    }
}
