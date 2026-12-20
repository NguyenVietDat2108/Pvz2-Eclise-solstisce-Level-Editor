package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzcg implements java.util.concurrent.Callable {
    final android.content.Context zza;
    final android.content.Context zzb;

    <init>(com.google.android.gms.ads.internal.util.zzch, android.content.Context, android.content.Context):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcg->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcg->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final call():java.lang.Object {
        // registers=6, insnsUnits=75, instructions=37, tries=0
        // const-string: "admob_user_agent"
        // const-string: "Attempting to read user agent from Google Play Services."
        // const-string: "Attempting to read user agent from local cache."
        // const-string: "user_agent"
        // const-string: ""
        // const-string: "Reading user agent from WebSettings"
        // const-string: "Persisting user agent."
        // field-ref: com.google.android.gms.ads.internal.util.zzcg->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcg->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcg->zzb:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcg->zzb:android.content.Context
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.webkit.WebSettings.getDefaultUserAgent(android.content.Context):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
}
