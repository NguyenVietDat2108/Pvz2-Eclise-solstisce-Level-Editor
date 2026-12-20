package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcbn {
    private int zzA;
    private final java.lang.String zzB;
    private boolean zzC;
    private int zza;
    private boolean zzb;
    private boolean zzc;
    private int zzd;
    private int zze;
    private int zzf;
    private java.lang.String zzg;
    private int zzh;
    private int zzi;
    private int zzj;
    private boolean zzk;
    private int zzl;
    private double zzm;
    private boolean zzn;
    private java.lang.String zzo;
    private java.lang.String zzp;
    private final boolean zzq;
    private final boolean zzr;
    private final java.lang.String zzs;
    private final boolean zzt;
    private final boolean zzu;
    private final boolean zzv;
    private final java.lang.String zzw;
    private final java.lang.String zzx;
    private float zzy;
    private int zzz;

    public <init>(android.content.Context):void {
        // registers=8, insnsUnits=221, instructions=112, tries=2
        // const-string: "geo:0,0?q=donuts"
        // const-string: "http://www.google.com"
        // const-string: "market://details?id=com.google.android.gms.ads"
        // const-string: "."
        // const-string: "com.android.vending"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzr:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzs:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzu:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzw:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzx:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->packageName:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzB:java.lang.String
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzy:float
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzz:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzA:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.google.android.gms.internal.ads.zzcbn.zzb(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcbn.zzc(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcbn.zzd(android.content.Context):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: com.google.android.gms.internal.ads.zzcbn.zze(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo
        // invoke: com.google.android.gms.internal.ads.zzcbn.zze(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzm():boolean
        // invoke: com.google.android.gms.common.util.DeviceProperties.isLatchsky(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.DeviceProperties.isSidewinder(android.content.Context):boolean
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcbn.zze(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public <init>(android.content.Context, com.google.android.gms.internal.ads.zzcbo):void {
        // registers=5, insnsUnits=85, instructions=42, tries=0
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzo:java.lang.String
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzp:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzC:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzr:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzs:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzu:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzh:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzw:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzx:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzj:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzB:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzm:float
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzy:float
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzn:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzcbo->zzo:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzA:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcbn.zzb(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcbn.zzc(android.content.Context):void
        // invoke: com.google.android.gms.internal.ads.zzcbn.zzd(android.content.Context):void
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastIceCreamSandwichMR1():boolean
        // invoke: com.google.android.gms.internal.ads.zzbkj.zza(android.content.Context):boolean
    }
    private final zzb(android.content.Context):void {
        // registers=5, insnsUnits=74, instructions=40, tries=1
        // const-string: "audio"
        // const-string: "DeviceInfo.gatherAudioInfo"
        // type-ref: android.media.AudioManager
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzf:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getMode():int
        // invoke: android.media.AudioManager.isMusicActive():boolean
        // invoke: android.media.AudioManager.isSpeakerphoneOn():boolean
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.media.AudioManager.getRingerMode():int
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    private final zzc(android.content.Context):void {
        // registers=7, insnsUnits=112, instructions=59, tries=0
        // const-string: "phone"
        // const-string: "connectivity"
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // type-ref: android.telephony.TelephonyManager
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgd:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzk:boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperator():java.lang.String
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastR():boolean
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.telephony.TelephonyManager.getNetworkType():int
        // invoke: android.telephony.TelephonyManager.getPhoneType():int
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzE(android.content.Context, java.lang.String):boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getDetailedState():android.net.NetworkInfo$DetailedState
        // invoke: android.net.NetworkInfo$DetailedState.ordinal():int
        // invoke: android.net.ConnectivityManager.isActiveNetworkMetered():boolean
    }
    private final zzd(android.content.Context):void {
        // registers=7, insnsUnits=58, instructions=35, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "status"
        // const-string: "level"
        // const-string: "scale"
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzm:double
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzn:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzm:double
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzn:boolean
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    private static zze(android.content.pm.PackageManager, java.lang.String):android.content.pm.ResolveInfo {
        // registers=4, insnsUnits=30, instructions=16, tries=1
        // const-string: "android.intent.action.VIEW"
        // const-string: "DeviceInfo.getResolveInfo"
        // type-ref: android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    public final zza():com.google.android.gms.internal.ads.zzcbo {
        // registers=36, insnsUnits=106, instructions=53, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzcbo
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzq:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzr:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzg:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzs:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzt:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzu:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzv:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzw:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzx:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzB:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzj:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzy:float
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzz:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzA:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzm:double
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzn:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzk:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzl:int
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzo:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzC:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcbn->zzp:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcbo.<init>(int, boolean, boolean, java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, boolean, java.lang.String, java.lang.String, java.lang.String, int, int, int, int, int, int, float, int, int, double, boolean, boolean, int, java.lang.String, boolean, java.lang.String):void
    }
}
