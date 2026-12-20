package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-sdk-api@@20.0.0 from classes2.dex
public final class zzee {
    private static com.google.android.gms.internal.measurement.zzee zzc;
    protected final com.google.android.gms.common.util.Clock zza;
    protected final java.util.concurrent.ExecutorService zzb;
    private final java.lang.String zzd;
    private final com.google.android.gms.measurement.api.AppMeasurementSdk zze;
    private final java.util.List zzf;
    private int zzg;
    private boolean zzh;
    private final java.lang.String zzi;
    private com.google.android.gms.internal.measurement.zzcc zzj;

    protected <init>(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=13, insnsUnits=173, instructions=92, tries=1
        // const-string: "FA"
        // const-string: "google_app_id"
        // const-string: "Disabling data collection. Found google_app_id in strings.xml but Google Analytics for Firebase is missing. Remove this value or add Google Analytics for Firebase to resume data collection."
        // const-string: "fa"
        // const-string: "Deferring to Google Analytics for Firebase for event data collection. https://goo.gl/J1sWQy"
        // const-string: "Specified origin or custom app id is null. Both parameters will be ignored."
        // const-string: "Unable to register lifecycle notifications. Application null."
        // type-ref: com.google.android.gms.internal.measurement.zzdi
        // type-ref: com.google.android.gms.measurement.api.AppMeasurementSdk
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.measurement.zzcx
        // type-ref: android.app.Application
        // type-ref: com.google.android.gms.internal.measurement.zzed
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzb:java.util.concurrent.ExecutorService
        // field-ref: com.google.android.gms.internal.measurement.zzee->zze:com.google.android.gms.measurement.api.AppMeasurementSdk
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzh:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzV(java.lang.String, java.lang.String):boolean
        // invoke: com.google.android.gms.common.util.DefaultClock.getInstance():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.internal.measurement.zzbx.zza():com.google.android.gms.internal.measurement.zzbu
        // invoke: com.google.android.gms.internal.measurement.zzdi.<init>(com.google.android.gms.internal.measurement.zzee):void
        // invoke: com.google.android.gms.internal.measurement.zzbu.zzb(java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.measurement.api.AppMeasurementSdk.<init>(com.google.android.gms.internal.measurement.zzee):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzfn.zza(android.content.Context):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzig.zzc(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzee.zzR():boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzee.zzV(java.lang.String, java.lang.String):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzcx.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String, java.lang.String, android.content.Context, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzed.<init>(com.google.android.gms.internal.measurement.zzee):void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    static zzP(com.google.android.gms.internal.measurement.zzee):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzh:boolean
    }
    static zzQ(com.google.android.gms.internal.measurement.zzee, java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzV(java.lang.String, java.lang.String):boolean
    }
    protected static final zzR():boolean {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // const-string: "com.google.firebase.analytics.FirebaseAnalytics"
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    private final zzS(java.lang.Exception, boolean, boolean):void {
        // registers=10, insnsUnits=34, instructions=20, tries=0
        // const-string: "Data collection startup failed. No data will be collected."
        // const-string: "Error with data collection. Data lost."
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzh:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzh:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.internal.measurement.zzee.zzA(int, java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private final zzT(java.lang.String, java.lang.String, android.os.Bundle, boolean, boolean, java.lang.Long):void {
        // registers=16, insnsUnits=17, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzdr
        // invoke: com.google.android.gms.internal.measurement.zzdr.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.Long, java.lang.String, java.lang.String, android.os.Bundle, boolean, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    private final zzU(com.google.android.gms.internal.measurement.zzdt):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzb:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private static final zzV(java.lang.String, java.lang.String):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzR():boolean
    }
    static zze(com.google.android.gms.internal.measurement.zzee):com.google.android.gms.internal.measurement.zzcc {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
    }
    public static zzg(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):com.google.android.gms.internal.measurement.zzee {
        // registers=13, insnsUnits=35, instructions=23, tries=1
        // type-ref: com.google.android.gms.internal.measurement.zzee
        // type-ref: com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzc:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzc:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzc:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzc:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzee.<init>(android.content.Context, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):void
    }
    static zzi(com.google.android.gms.internal.measurement.zzee):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
    }
    static zzr(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzcc):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
    }
    static zzs(com.google.android.gms.internal.measurement.zzee, java.lang.Exception, boolean, boolean):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzS(java.lang.Exception, boolean, boolean):void
    }
    static zzt(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzdt):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzA(int, java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void {
        // registers=14, insnsUnits=17, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzdg
        // invoke: com.google.android.gms.internal.measurement.zzdg.<init>(com.google.android.gms.internal.measurement.zzee, boolean, int, java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzB(com.google.android.gms.measurement.internal.zzgw):void {
        // registers=6, insnsUnits=90, instructions=47, tries=3
        // const-string: "OnEventListener already registered."
        // const-string: "Failed to register event listener on calling thread. Trying again on the dynamite thread."
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.internal.measurement.zzdv
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.internal.measurement.zzdp
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzdv.<init>(com.google.android.gms.measurement.internal.zzgw):void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzcc.registerOnMeasurementEventListener(com.google.android.gms.internal.measurement.zzci):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzdp.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzdv):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzC():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcv
        // invoke: com.google.android.gms.internal.measurement.zzcv.<init>(com.google.android.gms.internal.measurement.zzee):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzD(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcn
        // invoke: com.google.android.gms.internal.measurement.zzcn.<init>(com.google.android.gms.internal.measurement.zzee, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzE(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzct
        // invoke: com.google.android.gms.internal.measurement.zzct.<init>(com.google.android.gms.internal.measurement.zzee, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzF(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcu
        // invoke: com.google.android.gms.internal.measurement.zzcu.<init>(com.google.android.gms.internal.measurement.zzee, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzG(android.app.Activity, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcr
        // invoke: com.google.android.gms.internal.measurement.zzcr.<init>(com.google.android.gms.internal.measurement.zzee, android.app.Activity, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzH(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzdm
        // invoke: com.google.android.gms.internal.measurement.zzdm.<init>(com.google.android.gms.internal.measurement.zzee, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzI(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzdn
        // invoke: com.google.android.gms.internal.measurement.zzdn.<init>(com.google.android.gms.internal.measurement.zzee, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzJ(com.google.android.gms.measurement.internal.zzgv):void {
        // registers=4, insnsUnits=31, instructions=14, tries=1
        // const-string: "Failed to set event interceptor on calling thread. Trying again on the dynamite thread."
        // type-ref: com.google.android.gms.internal.measurement.zzdu
        // type-ref: com.google.android.gms.internal.measurement.zzdo
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzdu.<init>(com.google.android.gms.measurement.internal.zzgv):void
        // invoke: com.google.android.gms.internal.measurement.zzcc.setEventInterceptor(com.google.android.gms.internal.measurement.zzci):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzdo.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzdu):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzK(java.lang.Boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcs
        // invoke: com.google.android.gms.internal.measurement.zzcs.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.Boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzL(long):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcw
        // invoke: com.google.android.gms.internal.measurement.zzcw.<init>(com.google.android.gms.internal.measurement.zzee, long):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzM(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcq
        // invoke: com.google.android.gms.internal.measurement.zzcq.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzN(java.lang.String, java.lang.String, java.lang.Object, boolean):void {
        // registers=12, insnsUnits=15, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzds
        // invoke: com.google.android.gms.internal.measurement.zzds.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String, java.lang.String, java.lang.Object, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzO(com.google.android.gms.measurement.internal.zzgw):void {
        // registers=5, insnsUnits=96, instructions=52, tries=3
        // const-string: "OnEventListener had not been registered."
        // const-string: "Failed to unregister event listener on calling thread. Trying again on the dynamite thread."
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.internal.measurement.zzdv
        // type-ref: com.google.android.gms.internal.measurement.zzdq
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzf:java.util.List
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzj:com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzd:java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzcc.unregisterOnMeasurementEventListener(com.google.android.gms.internal.measurement.zzci):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzdq.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzdv):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zza(java.lang.String):int {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdj
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdj.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzb(long):android.os.Bundle
        // invoke: com.google.android.gms.internal.measurement.zzbz.zze(android.os.Bundle, java.lang.Class):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public final zzb():long {
        // registers=6, insnsUnits=63, instructions=32, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdc
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.util.Random
        // field-ref: com.google.android.gms.internal.measurement.zzee->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzg:int
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzg:int
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdc.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzb(long):android.os.Bundle
        // invoke: com.google.android.gms.internal.measurement.zzbz.zze(android.os.Bundle, java.lang.Class):java.lang.Object
        // invoke: java.lang.System.nanoTime():long
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.util.Random.<init>(long):void
        // invoke: java.util.Random.nextLong():long
        // invoke: java.lang.Long.longValue():long
    }
    public final zzc(android.os.Bundle, boolean):android.os.Bundle {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdh
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdh.<init>(com.google.android.gms.internal.measurement.zzee, android.os.Bundle, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzb(long):android.os.Bundle
    }
    public final zzd():com.google.android.gms.measurement.api.AppMeasurementSdk {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzee->zze:com.google.android.gms.measurement.api.AppMeasurementSdk
    }
    protected final zzf(android.content.Context, boolean):com.google.android.gms.internal.measurement.zzcc {
        // registers=4, insnsUnits=27, instructions=16, tries=1
        // const-string: "com.google.android.gms.measurement.dynamite"
        // const-string: "com.google.android.gms.measurement.internal.AppMeasurementDynamiteService"
        // field-ref: com.google.android.gms.dynamite.DynamiteModule->PREFER_HIGHEST_OR_LOCAL_VERSION:com.google.android.gms.dynamite.DynamiteModule$VersionPolicy
        // invoke: com.google.android.gms.dynamite.DynamiteModule.load(android.content.Context, com.google.android.gms.dynamite.DynamiteModule$VersionPolicy, java.lang.String):com.google.android.gms.dynamite.DynamiteModule
        // invoke: com.google.android.gms.dynamite.DynamiteModule.instantiate(java.lang.String):android.os.IBinder
        // invoke: com.google.android.gms.internal.measurement.zzcb.asInterface(android.os.IBinder):com.google.android.gms.internal.measurement.zzcc
        // invoke: com.google.android.gms.internal.measurement.zzee.zzS(java.lang.Exception, boolean, boolean):void
    }
    public final zzh(int):java.lang.Object {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdl
        // type-ref: java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdl.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzbz, int):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzb(long):android.os.Bundle
        // invoke: com.google.android.gms.internal.measurement.zzbz.zze(android.os.Bundle, java.lang.Class):java.lang.Object
    }
    public final zzj():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzee->zzi:java.lang.String
    }
    public final zzk():java.lang.String {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdk
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdk.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzc(long):java.lang.String
    }
    public final zzl():java.lang.String {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdb
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdb.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzc(long):java.lang.String
    }
    public final zzm():java.lang.String {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzde
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzde.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzc(long):java.lang.String
    }
    public final zzn():java.lang.String {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdd
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdd.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzc(long):java.lang.String
    }
    public final zzo():java.lang.String {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzda
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzda.<init>(com.google.android.gms.internal.measurement.zzee, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzc(long):java.lang.String
    }
    public final zzp(java.lang.String, java.lang.String):java.util.List {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzcp
        // type-ref: java.util.List
        // type-ref: java.util.List
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzcp.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String, java.lang.String, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzb(long):android.os.Bundle
        // invoke: com.google.android.gms.internal.measurement.zzbz.zze(android.os.Bundle, java.lang.Class):java.lang.Object
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public final zzq(java.lang.String, java.lang.String, boolean):java.util.Map {
        // registers=12, insnsUnits=89, instructions=47, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzbz
        // type-ref: com.google.android.gms.internal.measurement.zzdf
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.Double
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzbz.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzdf.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String, java.lang.String, boolean, com.google.android.gms.internal.measurement.zzbz):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
        // invoke: com.google.android.gms.internal.measurement.zzbz.zzb(long):android.os.Bundle
        // invoke: android.os.Bundle.size():int
        // invoke: android.os.Bundle.size():int
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    public final zzu(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcy
        // invoke: com.google.android.gms.internal.measurement.zzcy.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzv(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzco
        // invoke: com.google.android.gms.internal.measurement.zzco.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String, java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzw(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcz
        // invoke: com.google.android.gms.internal.measurement.zzcz.<init>(com.google.android.gms.internal.measurement.zzee, java.lang.String):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzU(com.google.android.gms.internal.measurement.zzdt):void
    }
    public final zzx(java.lang.String, android.os.Bundle):void {
        // registers=10, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzT(java.lang.String, java.lang.String, android.os.Bundle, boolean, boolean, java.lang.Long):void
    }
    public final zzy(java.lang.String, java.lang.String, android.os.Bundle):void {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzee.zzT(java.lang.String, java.lang.String, android.os.Bundle, boolean, boolean, java.lang.Long):void
    }
    public final zzz(java.lang.String, java.lang.String, android.os.Bundle, long):void {
        // registers=13, insnsUnits=14, instructions=10, tries=0
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.internal.measurement.zzee.zzT(java.lang.String, java.lang.String, android.os.Bundle, boolean, boolean, java.lang.Long):void
    }
}
