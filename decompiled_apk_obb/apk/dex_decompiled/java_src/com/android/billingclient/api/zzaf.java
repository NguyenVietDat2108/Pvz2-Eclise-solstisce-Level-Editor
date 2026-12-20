package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzaf implements android.content.ServiceConnection {
    final com.android.billingclient.api.BillingClientImpl zza;
    private final java.lang.Object zzb;
    private boolean zzc;
    private com.android.billingclient.api.BillingClientStateListener zzd;

    <init>(com.android.billingclient.api.BillingClientImpl, com.android.billingclient.api.BillingClientStateListener, com.android.billingclient.api.zzy):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zzb:java.lang.Object
        // field-ref: com.android.billingclient.api.zzaf->zzc:boolean
        // field-ref: com.android.billingclient.api.zzaf->zzd:com.android.billingclient.api.BillingClientStateListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private final zzd(com.android.billingclient.api.BillingResult):void {
        // registers=4, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.android.billingclient.api.zzaf->zzb:java.lang.Object
        // field-ref: com.android.billingclient.api.zzaf->zzd:com.android.billingclient.api.BillingClientStateListener
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=9, insnsUnits=52, instructions=24, tries=0
        // const-string: "BillingClient"
        // const-string: "Billing service connected."
        // type-ref: com.android.billingclient.api.zzae
        // type-ref: com.android.billingclient.api.zzad
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zzc.zzn(android.os.IBinder):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.android.billingclient.api.BillingClientImpl.zzm(com.android.billingclient.api.BillingClientImpl, com.google.android.gms.internal.play_billing.zzd):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.android.billingclient.api.zzae.<init>(com.android.billingclient.api.zzaf):void
        // invoke: com.android.billingclient.api.zzad.<init>(com.android.billingclient.api.zzaf):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzh(com.android.billingclient.api.BillingClientImpl):android.os.Handler
        // invoke: com.android.billingclient.api.BillingClientImpl.zzr(com.android.billingclient.api.BillingClientImpl, java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.BillingClientImpl.zzj(com.android.billingclient.api.BillingClientImpl):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.zzaf.zzd(com.android.billingclient.api.BillingResult):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=34, instructions=19, tries=1
        // const-string: "BillingClient"
        // const-string: "Billing service disconnected."
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zzb:java.lang.Object
        // field-ref: com.android.billingclient.api.zzaf->zzd:com.android.billingclient.api.BillingClientStateListener
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzm(com.android.billingclient.api.BillingClientImpl, com.google.android.gms.internal.play_billing.zzd):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.android.billingclient.api.BillingClientImpl.zzc(com.android.billingclient.api.BillingClientImpl, int):int
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingServiceDisconnected():void
    }
    public final zza():java.lang.Object {
        // registers=11, insnsUnits=306, instructions=171, tries=4
        // const-string: "subs"
        // const-string: "BillingClient"
        // const-string: "In-app billing API does not support subscription on this device."
        // const-string: "inapp"
        // const-string: "BillingClient"
        // const-string: "In-app billing API version 3 is not supported on this device."
        // const-string: "BillingClient"
        // const-string: "Exception while checking if billing is supported; try to reconnect"
        // field-ref: com.android.billingclient.api.zzaf->zzb:java.lang.Object
        // field-ref: com.android.billingclient.api.zzaf->zzc:boolean
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zza:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.zzd(com.android.billingclient.api.BillingClientImpl):android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.android.billingclient.api.BillingClientImpl.zzl(com.android.billingclient.api.BillingClientImpl):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzb(int, java.lang.String, java.lang.String):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzC(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zzt(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzl(com.android.billingclient.api.BillingClientImpl):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzb(int, java.lang.String, java.lang.String):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzb(com.android.billingclient.api.BillingClientImpl, int):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzu(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzv(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzw(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzx(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzy(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzz(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzA(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzB(com.android.billingclient.api.BillingClientImpl, boolean):boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zza(com.android.billingclient.api.BillingClientImpl):int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzc(com.android.billingclient.api.BillingClientImpl, int):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzc(com.android.billingclient.api.BillingClientImpl, int):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzm(com.android.billingclient.api.BillingClientImpl, com.google.android.gms.internal.play_billing.zzd):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzc(com.android.billingclient.api.BillingClientImpl, int):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzm(com.android.billingclient.api.BillingClientImpl, com.google.android.gms.internal.play_billing.zzd):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.android.billingclient.api.zzaf.zzd(com.android.billingclient.api.BillingResult):void
        // invoke: com.android.billingclient.api.zzaf.zzd(com.android.billingclient.api.BillingResult):void
    }
    public final zzb():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzaf->zza:com.android.billingclient.api.BillingClientImpl
        // field-ref: com.android.billingclient.api.zzak->zzr:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.zzc(com.android.billingclient.api.BillingClientImpl, int):int
        // invoke: com.android.billingclient.api.BillingClientImpl.zzm(com.android.billingclient.api.BillingClientImpl, com.google.android.gms.internal.play_billing.zzd):com.google.android.gms.internal.play_billing.zzd
        // invoke: com.android.billingclient.api.zzaf.zzd(com.android.billingclient.api.BillingResult):void
    }
    final zzc():void {
        // registers=3, insnsUnits=14, instructions=11, tries=1
        // field-ref: com.android.billingclient.api.zzaf->zzb:java.lang.Object
        // field-ref: com.android.billingclient.api.zzaf->zzd:com.android.billingclient.api.BillingClientStateListener
        // field-ref: com.android.billingclient.api.zzaf->zzc:boolean
    }
}
