package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzcgm {
    public static final android.os.Handler zza;
    private static final java.lang.String zzb;
    private static final java.lang.String zzc;
    private static final java.lang.String zzd;
    private static final java.lang.String zze;
    private static final java.lang.String zzf;
    private static final java.lang.String zzg;
    private float zzh;

    static <clinit>():void {
        // registers=2, insnsUnits=60, instructions=30, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfla
        // type-ref: com.google.android.gms.ads.AdView
        // type-ref: com.google.android.gms.ads.interstitial.InterstitialAd
        // type-ref: com.google.android.gms.ads.admanager.AdManagerAdView
        // type-ref: com.google.android.gms.ads.admanager.AdManagerInterstitialAd
        // type-ref: com.google.android.gms.ads.search.SearchAdView
        // type-ref: com.google.android.gms.ads.AdLoader
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zza:android.os.Handler
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzg:java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzfla.<init>(android.os.Looper):void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
    }
    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzh:float
        // invoke: java.lang.Object.<init>():void
    }
    public static zzd(java.lang.String):java.lang.String {
        // registers=9, insnsUnits=47, instructions=27, tries=1
        // const-string: "MD5"
        // const-string: "%032X"
        // type-ref: java.lang.Object[]
        // type-ref: java.math.BigInteger
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static zzf():java.lang.String {
        // registers=9, insnsUnits=79, instructions=40, tries=1
        // const-string: "MD5"
        // type-ref: java.math.BigInteger
        // type-ref: byte[]
        // type-ref: java.math.BigInteger
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.getLeastSignificantBits():long
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: java.util.UUID.getMostSignificantBits():long
        // invoke: java.math.BigInteger.valueOf(long):java.math.BigInteger
        // invoke: java.math.BigInteger.toByteArray():byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.math.BigInteger.toString():java.lang.String
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.update(byte[]):void
        // invoke: java.security.MessageDigest.digest():byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.math.BigInteger.toString():java.lang.String
    }
    public static zzg(java.lang.Throwable):java.lang.Throwable {
        // registers=14, insnsUnits=175, instructions=90, tries=0
        // const-string: "<filtered>"
        // const-string: "android."
        // const-string: "java."
        // type-ref: java.lang.Boolean
        // type-ref: java.util.LinkedList
        // type-ref: java.lang.Throwable
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StackTraceElement
        // type-ref: java.lang.StackTraceElement
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StackTraceElement[]
        // type-ref: java.lang.StackTraceElement[]
        // field-ref: com.google.android.gms.internal.ads.zzblf->zzf:com.google.android.gms.internal.ads.zzbkn
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.push(java.lang.Object):void
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
        // invoke: java.util.LinkedList.isEmpty():boolean
        // invoke: java.util.LinkedList.pop():java.lang.Object
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StackTraceElement.<init>(java.lang.String, java.lang.String, java.lang.String, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzi(java.lang.String):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StackTraceElement.<init>(java.lang.String, java.lang.String, java.lang.String, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.Throwable.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: java.lang.Throwable.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.lang.Throwable.setStackTrace(java.lang.StackTraceElement[]):void
    }
    public static zzh(android.content.Context, int, int, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=102, instructions=57, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->INVALID:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzj(android.content.Context, int):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
    }
    public static zzi(java.lang.String):boolean {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzblf->zzd:com.google.android.gms.internal.ads.zzbkn
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzbkn.zze():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public static zzj(android.content.Context, int):int {
        // registers=4, insnsUnits=64, instructions=38, tries=0
        // field-ref: android.content.res.Configuration->orientation:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.Math.round(float):int
    }
    public static final zzk(android.util.DisplayMetrics, int):int {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
    }
    public static final zzl(java.lang.StackTraceElement[], java.lang.String):java.lang.String {
        // registers=7, insnsUnits=147, instructions=77, tries=0
        // const-string: "loadAd"
        // const-string: "."
        // type-ref: java.util.StringTokenizer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzf:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzg:java.lang.String
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.lang.StackTraceElement.getMethodName():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StackTraceElement.getClassName():java.lang.String
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.StringTokenizer.hasMoreElements():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.StringTokenizer.hasMoreElements():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static final zzm():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "generic"
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    public static final zzn(android.content.Context, int):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
    }
    public static final zzo(android.content.Context):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
    }
    public static final zzp():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
    }
    public static final zzq(android.util.DisplayMetrics, int):int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: java.lang.Math.round(float):int
    }
    public static final zzr(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle, boolean, com.google.android.gms.internal.ads.zzcgl):void {
        // registers=7, insnsUnits=129, instructions=61, tries=0
        // const-string: "os"
        // const-string: "api"
        // const-string: "appid"
        // const-string: ".213806000"
        // const-string: "js"
        // const-string: "https"
        // const-string: "//pagead2.googlesyndication.com/pagead/gen_204"
        // const-string: "id"
        // const-string: "gmob-apps"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.net.Uri$Builder
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getApkVersion(android.content.Context):int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.path(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgl.zza(java.lang.String):void
    }
    public static final zzs(android.content.Context, int):int {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzk(android.util.DisplayMetrics, int):int
    }
    public static final zzt(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=29, instructions=16, tries=0
        // const-string: "android_id"
        // const-string: "emulator"
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzm():boolean
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzd(java.lang.String):java.lang.String
    }
    private static final zzu(android.view.ViewGroup, com.google.android.gms.internal.ads.zzbdl, java.lang.String, int, int):void {
        // registers=9, insnsUnits=65, instructions=30, tries=0
        // type-ref: android.widget.TextView
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.google.android.gms.internal.ads.zzbdl->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzbdl->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzbdl->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzbdl->zzc:int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getContext():android.content.Context
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.TextView.setGravity(int):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setTextColor(int):void
        // invoke: android.widget.TextView.setBackgroundColor(int):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout.setBackgroundColor(int):void
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzs(android.content.Context, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.ViewGroup.addView(android.view.View, int, int):void
    }
    public final zza(android.content.Context, int):int {
        // registers=5, insnsUnits=57, instructions=34, tries=1
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // type-ref: android.util.DisplayMetrics
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzh:float
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzh:float
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzh:float
        // field-ref: com.google.android.gms.internal.ads.zzcgm->zzh:float
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
        // invoke: java.lang.Math.round(float):int
    }
    public final zzb(android.view.ViewGroup, com.google.android.gms.internal.ads.zzbdl, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzu(android.view.ViewGroup, com.google.android.gms.internal.ads.zzbdl, java.lang.String, int, int):void
    }
    public final zzc(android.view.ViewGroup, com.google.android.gms.internal.ads.zzbdl, java.lang.String):void {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // const-string: "Ads by Google"
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzu(android.view.ViewGroup, com.google.android.gms.internal.ads.zzbdl, java.lang.String, int, int):void
    }
    public final zze(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle, boolean):void {
        // registers=12, insnsUnits=15, instructions=9, tries=0
        // const-string: "gmob-apps"
        // type-ref: com.google.android.gms.internal.ads.zzcgk
        // invoke: com.google.android.gms.internal.ads.zzcgk.<init>(com.google.android.gms.internal.ads.zzcgm):void
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzr(android.content.Context, java.lang.String, java.lang.String, android.os.Bundle, boolean, com.google.android.gms.internal.ads.zzcgl):void
    }
}
