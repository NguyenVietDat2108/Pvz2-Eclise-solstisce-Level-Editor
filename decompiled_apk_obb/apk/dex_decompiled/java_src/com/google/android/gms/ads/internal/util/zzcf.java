package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzcf implements java.util.concurrent.Callable {
    final android.content.Context zza;

    <init>(com.google.android.gms.ads.internal.util.zzch, android.content.Context):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzcf->zza:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final call():java.lang.Object {
        // registers=6, insnsUnits=54, instructions=27, tries=0
        // const-string: "admob_user_agent"
        // const-string: "user_agent"
        // const-string: ""
        // const-string: "User agent is not initialized on Google Play Services. Initializing."
        // const-string: "User agent is already initialized on Google Play Services."
        // field-ref: com.google.android.gms.ads.internal.util.zzcf->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcf->zza:android.content.Context
        // field-ref: com.google.android.gms.ads.internal.util.zzcf->zza:android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.webkit.WebSettings.getDefaultUserAgent(android.content.Context):java.lang.String
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.google.android.gms.common.util.SharedPreferencesUtils.publishWorldReadableSharedPreferences(android.content.Context, android.content.SharedPreferences$Editor, java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
}
