package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes.dex
final class zzfa extends com.google.android.gms.measurement.internal.zzgp {
    static final android.util.Pair zza;
    public com.google.android.gms.measurement.internal.zzey zzb;
    public final com.google.android.gms.measurement.internal.zzew zzc;
    public final com.google.android.gms.measurement.internal.zzew zzd;
    public final com.google.android.gms.measurement.internal.zzez zze;
    public final com.google.android.gms.measurement.internal.zzew zzf;
    public final com.google.android.gms.measurement.internal.zzeu zzg;
    public final com.google.android.gms.measurement.internal.zzez zzh;
    public final com.google.android.gms.measurement.internal.zzeu zzi;
    public final com.google.android.gms.measurement.internal.zzew zzj;
    public boolean zzk;
    public final com.google.android.gms.measurement.internal.zzeu zzl;
    public final com.google.android.gms.measurement.internal.zzeu zzm;
    public final com.google.android.gms.measurement.internal.zzew zzn;
    public final com.google.android.gms.measurement.internal.zzez zzo;
    public final com.google.android.gms.measurement.internal.zzez zzp;
    public final com.google.android.gms.measurement.internal.zzew zzq;
    public final com.google.android.gms.measurement.internal.zzev zzr;
    private android.content.SharedPreferences zzt;
    private java.lang.String zzu;
    private boolean zzv;
    private long zzw;

    static <clinit>():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: ""
        // type-ref: android.util.Pair
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zza:android.util.Pair
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    <init>(com.google.android.gms.measurement.internal.zzfv):void {
        // registers=7, insnsUnits=147, instructions=67, tries=0
        // const-string: "session_timeout"
        // const-string: "start_new_session"
        // const-string: "last_pause_time"
        // const-string: "non_personalized_ads"
        // const-string: "allow_remote_dynamite"
        // const-string: "first_open_time"
        // const-string: "app_install_time"
        // const-string: "app_instance_id"
        // const-string: "app_backgrounded"
        // const-string: "deep_link_retrieval_complete"
        // const-string: "deep_link_retrieval_attempts"
        // const-string: "firebase_feature_rollouts"
        // const-string: "deferred_attribution_cache"
        // const-string: "deferred_attribution_cache_timestamp"
        // const-string: "default_event_parameters"
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzeu
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzez
        // type-ref: com.google.android.gms.measurement.internal.zzeu
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzez
        // type-ref: com.google.android.gms.measurement.internal.zzeu
        // type-ref: com.google.android.gms.measurement.internal.zzeu
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzez
        // type-ref: com.google.android.gms.measurement.internal.zzez
        // type-ref: com.google.android.gms.measurement.internal.zzew
        // type-ref: com.google.android.gms.measurement.internal.zzev
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzf:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzg:com.google.android.gms.measurement.internal.zzeu
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzj:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzh:com.google.android.gms.measurement.internal.zzez
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzi:com.google.android.gms.measurement.internal.zzeu
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzc:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzd:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zze:com.google.android.gms.measurement.internal.zzez
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzl:com.google.android.gms.measurement.internal.zzeu
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzm:com.google.android.gms.measurement.internal.zzeu
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzn:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzo:com.google.android.gms.measurement.internal.zzez
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzp:com.google.android.gms.measurement.internal.zzez
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzq:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzr:com.google.android.gms.measurement.internal.zzev
        // invoke: com.google.android.gms.measurement.internal.zzgp.<init>(com.google.android.gms.measurement.internal.zzfv):void
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzeu.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzez.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzeu.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzez.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzeu.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzeu.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzez.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzez.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzew.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void
        // invoke: com.google.android.gms.measurement.internal.zzev.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, android.os.Bundle):void
    }
    protected final zza():android.content.SharedPreferences {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzt:android.content.SharedPreferences
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzt:android.content.SharedPreferences
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    protected final zzaA():void {
        // registers=10, insnsUnits=75, instructions=39, tries=0
        // const-string: "com.google.android.gms.measurement.prefs"
        // const-string: "has_been_opened"
        // const-string: "health_monitor"
        // type-ref: com.google.android.gms.measurement.internal.zzey
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzt:android.content.SharedPreferences
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzk:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzt:android.content.SharedPreferences
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzb:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzb:com.google.android.gms.measurement.internal.zzey
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzdx.zza(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.gms.measurement.internal.zzey.<init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long, com.google.android.gms.measurement.internal.zzex):void
    }
    final zzb(java.lang.String):android.util.Pair {
        // registers=9, insnsUnits=120, instructions=61, tries=1
        // const-string: ""
        // const-string: "Unable to get advertising id"
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzu:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzw:long
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzv:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zza:com.google.android.gms.measurement.internal.zzdx
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzw:long
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzu:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzu:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzv:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzu:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzu:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzv:boolean
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzi(java.lang.String, com.google.android.gms.measurement.internal.zzdx):long
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.setShouldSkipGmsCoreVersionCheck(boolean):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzau():android.content.Context
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzc():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.setShouldSkipGmsCoreVersionCheck(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    final zzc():com.google.android.gms.measurement.internal.zzag {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "consent_settings"
        // const-string: "G1"
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzag.zzb(java.lang.String):com.google.android.gms.measurement.internal.zzag
    }
    final zzd():java.lang.Boolean {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // const-string: "measurement_enabled"
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    protected final zzf():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    final zzh(java.lang.Boolean):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "measurement_enabled"
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    final zzi(boolean):void {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "App measurement setting deferred collection"
        // const-string: "deferred_analytics_collection"
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    final zzj():boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // const-string: "deferred_analytics_collection"
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzt:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
    }
    final zzk(long):boolean {
        // registers=6, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzf:com.google.android.gms.measurement.internal.zzew
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zzj:com.google.android.gms.measurement.internal.zzew
        // invoke: com.google.android.gms.measurement.internal.zzew.zza():long
        // invoke: com.google.android.gms.measurement.internal.zzew.zza():long
    }
    final zzl(int):boolean {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "consent_source"
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: com.google.android.gms.measurement.internal.zzag.zzl(int, int):boolean
    }
}
