package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzwz {
    public static zza(com.google.android.gms.internal.ads.zzvy):com.google.android.gms.internal.ads.zzvl {
        // registers=18, insnsUnits=246, instructions=137, tries=2
        // const-string: "Date"
        // const-string: "Cache-Control"
        // const-string: ","
        // const-string: "no-cache"
        // const-string: "no-store"
        // const-string: "max-age="
        // const-string: "stale-while-revalidate="
        // const-string: "must-revalidate"
        // const-string: "proxy-revalidate"
        // const-string: "Expires"
        // const-string: "Last-Modified"
        // const-string: "ETag"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzvl
        // field-ref: com.google.android.gms.internal.ads.zzvy->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzvy->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzvl->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzvl->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzc:long
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzvy->zzd:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzh:java.util.List
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwz.zzb(java.lang.String):long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwz.zzb(java.lang.String):long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwz.zzb(java.lang.String):long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.signum(long):int
        // invoke: com.google.android.gms.internal.ads.zzvl.<init>():void
    }
    public static zzb(java.lang.String):long {
        // registers=6, insnsUnits=55, instructions=30, tries=1
        // const-string: "EEE, dd MMM yyyy HH:mm:ss zzz"
        // const-string: "Unable to parse dateStr: %s, falling back to 0"
        // const-string: "0"
        // const-string: "-1"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.internal.ads.zzwz.zzd(java.lang.String):java.text.SimpleDateFormat
        // invoke: java.text.SimpleDateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzwo.zzd(java.lang.Throwable, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.internal.ads.zzwo.zza(java.lang.String, java.lang.Object[]):void
    }
    static zzc(long):java.lang.String {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "EEE, dd MMM yyyy HH:mm:ss 'GMT'"
        // type-ref: java.util.Date
        // invoke: com.google.android.gms.internal.ads.zzwz.zzd(java.lang.String):java.text.SimpleDateFormat
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
    }
    private static zzd(java.lang.String):java.text.SimpleDateFormat {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "GMT"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.SimpleDateFormat.setTimeZone(java.util.TimeZone):void
    }
}
