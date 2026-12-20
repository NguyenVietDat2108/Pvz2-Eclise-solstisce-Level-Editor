package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaav {
    private android.net.NetworkCapabilities zza;

    <init>(android.net.ConnectivityManager):void {
        // registers=4, insnsUnits=33, instructions=20, tries=2
        // type-ref: com.google.android.gms.internal.ads.zzaau
        // type-ref: com.google.android.gms.internal.ads.zzaav
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzaav->zza:android.net.NetworkCapabilities
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaau.<init>(com.google.android.gms.internal.ads.zzaav):void
        // invoke: android.net.ConnectivityManager.registerDefaultNetworkCallback(android.net.ConnectivityManager$NetworkCallback):void
    }
    static zza(com.google.android.gms.internal.ads.zzaav, android.net.NetworkCapabilities):android.net.NetworkCapabilities {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaav->zza:android.net.NetworkCapabilities
    }
    public static zzb(android.content.Context):com.google.android.gms.internal.ads.zzaav {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "connectivity"
        // type-ref: com.google.android.gms.internal.ads.zzaav
        // type-ref: android.net.ConnectivityManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaav.<init>(android.net.ConnectivityManager):void
    }
    public final zzc():android.net.NetworkCapabilities {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaav->zza:android.net.NetworkCapabilities
    }
    public final zzd():long {
        // registers=4, insnsUnits=51, instructions=33, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzaav
        // field-ref: com.google.android.gms.internal.ads.zzaav->zza:android.net.NetworkCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzaav->zza:android.net.NetworkCapabilities
        // field-ref: com.google.android.gms.internal.ads.zzaav->zza:android.net.NetworkCapabilities
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
    }
}
