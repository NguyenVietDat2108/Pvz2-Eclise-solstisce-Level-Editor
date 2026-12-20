package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
class BillingClientImpl extends com.android.billingclient.api.BillingClient {
    private int zza;
    private final java.lang.String zzb;
    private final android.os.Handler zzc;
    private com.android.billingclient.api.zzh zzd;
    private android.content.Context zze;
    private android.content.Context zzf;
    private com.google.android.gms.internal.play_billing.zzd zzg;
    private com.android.billingclient.api.zzaf zzh;
    private boolean zzi;
    private boolean zzj;
    private int zzk;
    private boolean zzl;
    private boolean zzm;
    private boolean zzn;
    private boolean zzo;
    private boolean zzp;
    private boolean zzq;
    private boolean zzr;
    private boolean zzs;
    private boolean zzt;
    private java.util.concurrent.ExecutorService zzu;

    private <init>(android.app.Activity, boolean, java.lang.String):void {
        // registers=10, insnsUnits=17, instructions=10, tries=0
        // type-ref: com.android.billingclient.api.zzah
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.android.billingclient.api.zzah.<init>():void
        // invoke: com.android.billingclient.api.BillingClientImpl.<init>(android.content.Context, boolean, com.android.billingclient.api.PurchasesUpdatedListener, java.lang.String, java.lang.String):void
    }
    private <init>(android.content.Context, boolean, com.android.billingclient.api.PurchasesUpdatedListener, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzk:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // invoke: com.android.billingclient.api.BillingClient.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.android.billingclient.api.BillingClientImpl.initialize(android.content.Context, com.android.billingclient.api.PurchasesUpdatedListener, boolean):void
    }
    private <init>(java.lang.String):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzk:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // invoke: com.android.billingclient.api.BillingClient.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    <init>(java.lang.String, boolean, android.content.Context, com.android.billingclient.api.PurchasesUpdatedListener):void {
        // registers=11, insnsUnits=32, instructions=20, tries=1
        // const-string: "com.android.billingclient.ktx.BuildConfig"
        // const-string: "VERSION_NAME"
        // const-string: "4.0.0"
        // type-ref: java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: com.android.billingclient.api.BillingClientImpl.<init>(android.content.Context, boolean, com.android.billingclient.api.PurchasesUpdatedListener, java.lang.String, java.lang.String):void
    }
    private initialize(android.content.Context, com.android.billingclient.api.PurchasesUpdatedListener, boolean):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzd:com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.BillingClientImpl->zze:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzt:boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.android.billingclient.api.zzh.<init>(android.content.Context, com.android.billingclient.api.PurchasesUpdatedListener):void
    }
    private launchBillingFlowCpp(android.app.Activity, com.android.billingclient.api.BillingFlowParams):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.android.billingclient.api.BillingClientImpl.launchBillingFlow(android.app.Activity, com.android.billingclient.api.BillingFlowParams):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingResult.getResponseCode():int
    }
    private launchPriceChangeConfirmationFlow(android.app.Activity, com.android.billingclient.api.PriceChangeFlowParams, long):void {
        // registers=6, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.android.billingclient.api.zzah
        // invoke: com.android.billingclient.api.zzah.<init>(long):void
        // invoke: com.android.billingclient.api.BillingClientImpl.launchPriceChangeConfirmationFlow(android.app.Activity, com.android.billingclient.api.PriceChangeFlowParams, com.android.billingclient.api.PriceChangeConfirmationListener):void
    }
    private startConnection(long):void {
        // registers=9, insnsUnits=193, instructions=91, tries=0
        // const-string: "BillingClient"
        // const-string: "Service connection is valid. No need to re-initialize."
        // const-string: "Client is already in the process of connecting to billing service."
        // const-string: "Client was already closed and can't be reused. Please create another instance."
        // const-string: "Starting in-app billing setup."
        // const-string: "com.android.vending.billing.InAppBillingService.BIND"
        // const-string: "com.android.vending"
        // const-string: "playBillingLibraryVersion"
        // const-string: "Service was bonded successfully."
        // const-string: "Connection to Billing service is blocked."
        // const-string: "The device doesn't have valid Play Store."
        // const-string: "Billing service unavailable on device."
        // type-ref: com.android.billingclient.api.zzah
        // type-ref: com.android.billingclient.api.zzaf
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.ComponentName
        // type-ref: android.content.Intent
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.zzak->zzd:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzd:com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.zzak->zzc:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.zzah.<init>(long):void
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
        // invoke: com.android.billingclient.api.zzh.zzd():void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.zzaf.<init>(com.android.billingclient.api.BillingClientImpl, com.android.billingclient.api.BillingClientStateListener, com.android.billingclient.api.zzy):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
    }
    static zzA(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzm:boolean
    }
    static zzB(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzl:boolean
    }
    static zzC(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzj:boolean
    }
    private final zzD():android.os.Handler {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private final zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.android.billingclient.api.zzq
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.android.billingclient.api.zzq.<init>(com.android.billingclient.api.BillingClientImpl, com.android.billingclient.api.BillingResult):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private final zzF():com.android.billingclient.api.BillingResult {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.zzak->zzl:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
    }
    private final zzG(java.lang.String):com.android.billingclient.api.BillingResult {
        // registers=8, insnsUnits=49, instructions=26, tries=1
        // const-string: "BillingClient"
        // const-string: "Exception while checking if billing is supported; try to reconnect"
        // type-ref: com.android.billingclient.api.zzn
        // type-ref: java.lang.Integer
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.zzn.<init>(com.android.billingclient.api.BillingClientImpl, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzD():android.os.Handler
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
    private final zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future {
        // registers=8, insnsUnits=83, instructions=39, tries=1
        // const-string: "Async task throws exception "
        // const-string: "BillingClient"
        // type-ref: com.android.billingclient.api.zzac
        // type-ref: com.android.billingclient.api.zzw
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzu:java.util.concurrent.ExecutorService
        // field-ref: com.google.android.gms.internal.play_billing.zza->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzu:java.util.concurrent.ExecutorService
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzu:java.util.concurrent.ExecutorService
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.android.billingclient.api.zzac.<init>(com.android.billingclient.api.BillingClientImpl):void
        // invoke: java.util.concurrent.Executors.newFixedThreadPool(int, java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.zzw.<init>(java.util.concurrent.Future, java.lang.Runnable):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
    private final zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.android.billingclient.api.zzs
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // invoke: java.lang.Thread.interrupted():boolean
        // invoke: com.android.billingclient.api.zzs.<init>(com.android.billingclient.api.PriceChangeConfirmationListener, com.android.billingclient.api.BillingResult):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    static zza(com.android.billingclient.api.BillingClientImpl):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzk:int
    }
    static zzb(com.android.billingclient.api.BillingClientImpl, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzk:int
    }
    static zzc(com.android.billingclient.api.BillingClientImpl, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
    }
    static zzd(com.android.billingclient.api.BillingClientImpl):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
    }
    static zzh(com.android.billingclient.api.BillingClientImpl):android.os.Handler {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.android.billingclient.api.BillingClientImpl.zzD():android.os.Handler
    }
    static zzi(com.android.billingclient.api.BillingClientImpl, java.lang.String):com.android.billingclient.api.zzag {
        // registers=16, insnsUnits=324, instructions=157, tries=2
        // const-string: "Querying purchase history, item type: "
        // const-string: "BillingClient"
        // const-string: "getPurchaseHistory is not supported on current device"
        // const-string: "getPurchaseHistory()"
        // const-string: "INAPP_PURCHASE_ITEM_LIST"
        // const-string: "INAPP_PURCHASE_DATA_LIST"
        // const-string: "INAPP_DATA_SIGNATURE_LIST"
        // const-string: "Purchase record found for sku : "
        // const-string: "BUG: empty/null token!"
        // const-string: "Got an exception trying to decode the purchase: "
        // const-string: "INAPP_CONTINUATION_TOKEN"
        // const-string: "Continuation token: "
        // const-string: "Got exception trying to get purchase history: "
        // const-string: "; try to reconnect"
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: com.android.billingclient.api.zzag
        // type-ref: com.android.billingclient.api.zzag
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.android.billingclient.api.PurchaseHistoryRecord
        // type-ref: java.lang.StringBuilder
        // type-ref: com.android.billingclient.api.zzag
        // type-ref: java.lang.String
        // type-ref: com.android.billingclient.api.zzag
        // type-ref: java.lang.StringBuilder
        // type-ref: com.android.billingclient.api.zzag
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzt:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzl:boolean
        // field-ref: com.android.billingclient.api.zzak->zzj:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzl:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzf(boolean, boolean, java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.zzag.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzh(int, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: com.android.billingclient.api.zzam.zza(android.os.Bundle, java.lang.String, java.lang.String):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.zzag.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.PurchaseHistoryRecord.<init>(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.PurchaseHistoryRecord.getPurchaseToken():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.zzag.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.android.billingclient.api.zzag.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.zzag.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    static zzj(com.android.billingclient.api.BillingClientImpl):com.android.billingclient.api.BillingResult {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.android.billingclient.api.BillingClientImpl.zzF():com.android.billingclient.api.BillingResult
    }
    static zzk(com.android.billingclient.api.BillingClientImpl, java.lang.String):com.android.billingclient.api.Purchase$PurchasesResult {
        // registers=16, insnsUnits=325, instructions=159, tries=2
        // const-string: "Querying owned items, item type: "
        // const-string: "BillingClient"
        // const-string: "getPurchase()"
        // const-string: "INAPP_PURCHASE_ITEM_LIST"
        // const-string: "INAPP_PURCHASE_DATA_LIST"
        // const-string: "INAPP_DATA_SIGNATURE_LIST"
        // const-string: "Sku is owned: "
        // const-string: "BUG: empty/null token!"
        // const-string: "Got an exception trying to decode the purchase: "
        // const-string: "INAPP_CONTINUATION_TOKEN"
        // const-string: "Continuation token: "
        // const-string: "Got exception trying to get purchases: "
        // const-string: "; try to reconnect"
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.android.billingclient.api.Purchase
        // type-ref: java.lang.StringBuilder
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // type-ref: java.lang.String
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // type-ref: java.lang.StringBuilder
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzt:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzl:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzf(boolean, boolean, java.lang.String):android.os.Bundle
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzj(int, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzi(int, java.lang.String, java.lang.String, java.lang.String):android.os.Bundle
        // invoke: com.android.billingclient.api.zzam.zza(android.os.Bundle, java.lang.String, java.lang.String):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.Purchase.<init>(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.Purchase.getPurchaseToken():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    static zzl(com.android.billingclient.api.BillingClientImpl):com.google.android.gms.internal.play_billing.zzd {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
    }
    static zzm(com.android.billingclient.api.BillingClientImpl, com.google.android.gms.internal.play_billing.zzd):com.google.android.gms.internal.play_billing.zzd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
    }
    static zzr(com.android.billingclient.api.BillingClientImpl, java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future {
        // registers=12, insnsUnits=11, instructions=8, tries=0
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
    }
    static zzt(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzi:boolean
    }
    static zzu(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzs:boolean
    }
    static zzv(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzr:boolean
    }
    static zzw(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzq:boolean
    }
    static zzx(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzp:boolean
    }
    static zzy(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzo:boolean
    }
    static zzz(com.android.billingclient.api.BillingClientImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
    }
    public final acknowledgePurchase(com.android.billingclient.api.AcknowledgePurchaseParams, com.android.billingclient.api.AcknowledgePurchaseResponseListener):void {
        // registers=9, insnsUnits=76, instructions=37, tries=0
        // const-string: "BillingClient"
        // const-string: "Please provide a valid purchase token."
        // type-ref: com.android.billingclient.api.zzk
        // type-ref: com.android.billingclient.api.zzj
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzk:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.zzak->zzb:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.android.billingclient.api.AcknowledgePurchaseResponseListener.onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void
        // invoke: com.android.billingclient.api.AcknowledgePurchaseParams.getPurchaseToken():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.AcknowledgePurchaseResponseListener.onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void
        // invoke: com.android.billingclient.api.AcknowledgePurchaseResponseListener.onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void
        // invoke: com.android.billingclient.api.zzk.<init>(com.android.billingclient.api.BillingClientImpl, com.android.billingclient.api.AcknowledgePurchaseParams, com.android.billingclient.api.AcknowledgePurchaseResponseListener):void
        // invoke: com.android.billingclient.api.zzj.<init>(com.android.billingclient.api.AcknowledgePurchaseResponseListener):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzD():android.os.Handler
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.BillingClientImpl.zzF():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.AcknowledgePurchaseResponseListener.onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void
    }
    public final consumeAsync(com.android.billingclient.api.ConsumeParams, com.android.billingclient.api.ConsumeResponseListener):void {
        // registers=10, insnsUnits=51, instructions=25, tries=0
        // type-ref: com.android.billingclient.api.zzl
        // type-ref: com.android.billingclient.api.zzr
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.android.billingclient.api.ConsumeParams.getPurchaseToken():java.lang.String
        // invoke: com.android.billingclient.api.ConsumeResponseListener.onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void
        // invoke: com.android.billingclient.api.zzl.<init>(com.android.billingclient.api.BillingClientImpl, com.android.billingclient.api.ConsumeParams, com.android.billingclient.api.ConsumeResponseListener):void
        // invoke: com.android.billingclient.api.zzr.<init>(com.android.billingclient.api.ConsumeResponseListener, com.android.billingclient.api.ConsumeParams):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzD():android.os.Handler
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.BillingClientImpl.zzF():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.ConsumeParams.getPurchaseToken():java.lang.String
        // invoke: com.android.billingclient.api.ConsumeResponseListener.onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void
    }
    public final endConnection():void {
        // registers=6, insnsUnits=99, instructions=49, tries=2
        // const-string: "BillingClient"
        // const-string: "Unbinding from service."
        // const-string: "There was an exception while ending connection: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.BillingClientImpl->zze:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzd:com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzu:java.util.concurrent.ExecutorService
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzu:java.util.concurrent.ExecutorService
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // invoke: com.android.billingclient.api.zzh.zzc():void
        // invoke: com.android.billingclient.api.zzaf.zzc():void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
        // invoke: java.util.concurrent.ExecutorService.shutdownNow():java.util.List
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
    public final getConnectionState():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
    }
    public final isFeatureSupported(java.lang.String):com.android.billingclient.api.BillingResult {
        // registers=4, insnsUnits=304, instructions=136, tries=0
        // const-string: "subscriptions"
        // const-string: "subscriptionsOnVr"
        // const-string: "inAppItemsOnVr"
        // const-string: "priceChangeConfirmation"
        // const-string: "eee"
        // const-string: "ddd"
        // const-string: "ccc"
        // const-string: "bbb"
        // const-string: "aaa"
        // const-string: "subscriptionsUpdate"
        // const-string: "Unsupported feature: "
        // const-string: "subs"
        // const-string: "inapp"
        // const-string: "BillingClient"
        // type-ref: java.lang.String
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzs:boolean
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzq:boolean
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzr:boolean
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzp:boolean
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzm:boolean
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzj:boolean
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzi:boolean
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzv:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingClientImpl.zzG(java.lang.String):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.zzG(java.lang.String):com.android.billingclient.api.BillingResult
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
    }
    public final isReady():boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
    }
    public final launchBillingFlow(android.app.Activity, com.android.billingclient.api.BillingFlowParams):com.android.billingclient.api.BillingResult {
        // registers=31, insnsUnits=872, instructions=426, tries=3
        // const-string: "proxyPackageVersion"
        // const-string: "BUY_INTENT"
        // const-string: "; try to reconnect"
        // const-string: "subs"
        // const-string: "BillingClient"
        // const-string: "Current client doesn't support subscriptions."
        // const-string: "Current client doesn't support extra params for buy intent."
        // const-string: "Current client doesn't support multi-item purchases."
        // const-string: ""
        // const-string: ", "
        // const-string: "Constructing buy intent for "
        // const-string: ", item type: "
        // const-string: "offer_id_token"
        // const-string: "skuDetailsTokens"
        // const-string: "SKU_OFFER_ID_TOKEN_LIST"
        // const-string: "SKU_OFFER_ID_LIST"
        // const-string: "SKU_OFFER_TYPE_LIST"
        // const-string: "SKU_SERIALIZED_DOCID_LIST"
        // const-string: "skuPackageName"
        // const-string: "accountName"
        // const-string: "additionalSkus"
        // const-string: "additionalSkuTypes"
        // const-string: "PROXY_PACKAGE"
        // const-string: "proxyPackage"
        // const-string: "package not found"
        // const-string: "Unable to buy item, Error response code: "
        // const-string: "Exception while launching billing flow: ; for sku: "
        // const-string: "Time out while launching billing flow: ; for sku: "
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: org.json.JSONObject
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: com.android.billingclient.api.zzx
        // type-ref: com.android.billingclient.api.zzm
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: com.android.billingclient.api.ProxyBillingActivity
        // type-ref: android.app.PendingIntent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzi:boolean
        // field-ref: com.android.billingclient.api.zzak->zzs:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzl:boolean
        // field-ref: com.android.billingclient.api.zzak->zzh:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzs:boolean
        // field-ref: com.android.billingclient.api.zzak->zzu:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzl:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzt:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzq:boolean
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzr:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzr:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingFlowParams.zzj():java.util.ArrayList
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingFlowParams.zzm():boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
        // invoke: java.util.ArrayList.size():int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zze(com.android.billingclient.api.BillingFlowParams, boolean, boolean, java.lang.String):android.os.Bundle
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.zze():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.android.billingclient.api.SkuDetails.zze():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.android.billingclient.api.SkuDetails.getOriginalJson():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.zzb():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.zza():int
        // invoke: com.android.billingclient.api.SkuDetails.zzd():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putIntegerArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: com.android.billingclient.api.SkuDetails.zzc():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.android.billingclient.api.SkuDetails.zzc():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getSku():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.getType():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingFlowParams.getVrPurchaseFlow():boolean
        // invoke: com.android.billingclient.api.zzx.<init>(com.android.billingclient.api.BillingClientImpl, int, com.android.billingclient.api.SkuDetails, java.lang.String, com.android.billingclient.api.BillingFlowParams, android.os.Bundle):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.zzm.<init>(com.android.billingclient.api.BillingClientImpl, com.android.billingclient.api.SkuDetails, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zza.zza(android.os.Bundle, java.lang.String):int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzh(android.os.Bundle, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzE(com.android.billingclient.api.BillingResult):com.android.billingclient.api.BillingResult
    }
    public final launchPriceChangeConfirmationFlow(android.app.Activity, com.android.billingclient.api.PriceChangeFlowParams, com.android.billingclient.api.PriceChangeConfirmationListener):void {
        // registers=16, insnsUnits=268, instructions=122, tries=1
        // const-string: "SUBS_MANAGEMENT_INTENT"
        // const-string: "; try to reconnect"
        // const-string: "Please fix the input params. priceChangeFlowParams must contain valid sku."
        // const-string: "BillingClient"
        // const-string: "Current client doesn't support price change confirmation flow."
        // const-string: "playBillingLibraryVersion"
        // const-string: "subs_price_change"
        // const-string: "Unable to launch price change flow, error response code: "
        // const-string: "result_receiver"
        // const-string: "Exception caught while launching Price Change Flow for sku: "
        // const-string: "Time out while launching Price Change Flow for sku: "
        // type-ref: android.os.Bundle
        // type-ref: com.android.billingclient.api.zzo
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: com.android.billingclient.api.zzy
        // type-ref: android.content.Intent
        // type-ref: com.android.billingclient.api.ProxyBillingActivity
        // type-ref: android.app.PendingIntent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzn:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzm:boolean
        // field-ref: com.android.billingclient.api.zzak->zzi:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzr:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzn:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.android.billingclient.api.BillingClientImpl.zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void
        // invoke: com.android.billingclient.api.PriceChangeFlowParams.getSkuDetails():com.android.billingclient.api.SkuDetails
        // invoke: com.android.billingclient.api.PriceChangeFlowParams.getSkuDetails():com.android.billingclient.api.SkuDetails
        // invoke: com.android.billingclient.api.SkuDetails.getSku():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.android.billingclient.api.zzo.<init>(com.android.billingclient.api.BillingClientImpl, java.lang.String, android.os.Bundle):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.google.android.gms.internal.play_billing.zza.zza(android.os.Bundle, java.lang.String):int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzh(android.os.Bundle, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void
        // invoke: com.android.billingclient.api.zzy.<init>(com.android.billingclient.api.BillingClientImpl, android.os.Handler, com.android.billingclient.api.PriceChangeConfirmationListener):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzI(com.android.billingclient.api.BillingResult, com.android.billingclient.api.PriceChangeConfirmationListener):void
    }
    public final queryPurchaseHistoryAsync(java.lang.String, com.android.billingclient.api.PurchaseHistoryResponseListener):void {
        // registers=11, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.android.billingclient.api.zzab
        // type-ref: com.android.billingclient.api.zzt
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.android.billingclient.api.PurchaseHistoryResponseListener.onPurchaseHistoryResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.android.billingclient.api.zzab.<init>(com.android.billingclient.api.BillingClientImpl, java.lang.String, com.android.billingclient.api.PurchaseHistoryResponseListener):void
        // invoke: com.android.billingclient.api.zzt.<init>(com.android.billingclient.api.PurchaseHistoryResponseListener):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzD():android.os.Handler
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.BillingClientImpl.zzF():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.PurchaseHistoryResponseListener.onPurchaseHistoryResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public final queryPurchases(java.lang.String):com.android.billingclient.api.Purchase$PurchasesResult {
        // registers=10, insnsUnits=78, instructions=40, tries=1
        // const-string: "BillingClient"
        // const-string: "Please provide a valid SKU type."
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // type-ref: com.android.billingclient.api.zzz
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // type-ref: com.android.billingclient.api.Purchase$PurchasesResult
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzg:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzc:android.os.Handler
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.android.billingclient.api.zzak->zzl:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzr:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.android.billingclient.api.zzz.<init>(com.android.billingclient.api.BillingClientImpl, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.android.billingclient.api.Purchase$PurchasesResult.<init>(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public queryPurchasesAsync(java.lang.String, com.android.billingclient.api.PurchasesResponseListener):void {
        // registers=10, insnsUnits=74, instructions=36, tries=0
        // const-string: "BillingClient"
        // const-string: "Please provide a valid SKU type."
        // type-ref: com.android.billingclient.api.zzaa
        // type-ref: com.android.billingclient.api.zzu
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzg:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzg():com.google.android.gms.internal.play_billing.zzp
        // invoke: com.android.billingclient.api.PurchasesResponseListener.onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzg():com.google.android.gms.internal.play_billing.zzp
        // invoke: com.android.billingclient.api.PurchasesResponseListener.onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.android.billingclient.api.zzaa.<init>(com.android.billingclient.api.BillingClientImpl, java.lang.String, com.android.billingclient.api.PurchasesResponseListener):void
        // invoke: com.android.billingclient.api.zzu.<init>(com.android.billingclient.api.PurchasesResponseListener):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzD():android.os.Handler
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.BillingClientImpl.zzF():com.android.billingclient.api.BillingResult
        // invoke: com.google.android.gms.internal.play_billing.zzp.zzg():com.google.android.gms.internal.play_billing.zzp
        // invoke: com.android.billingclient.api.PurchasesResponseListener.onQueryPurchasesResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public final querySkuDetailsAsync(com.android.billingclient.api.SkuDetailsParams, com.android.billingclient.api.SkuDetailsResponseListener):void {
        // registers=15, insnsUnits=126, instructions=63, tries=0
        // const-string: "BillingClient"
        // const-string: "Please fix the input params. SKU type can't be empty."
        // const-string: "Please fix the input params. The list of SKUs can't be empty - set SKU list or SkuWithOffer list."
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: com.android.billingclient.api.zzap
        // type-ref: com.android.billingclient.api.zzp
        // type-ref: com.android.billingclient.api.zzv
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzg:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.zzak->zzf:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.android.billingclient.api.SkuDetailsResponseListener.onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.android.billingclient.api.SkuDetailsParams.getSkuType():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetailsParams.getSkusList():java.util.List
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.SkuDetailsResponseListener.onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.android.billingclient.api.zzap.<init>(com.android.billingclient.api.zzao):void
        // invoke: com.android.billingclient.api.zzap.zza(java.lang.String):com.android.billingclient.api.zzap
        // invoke: com.android.billingclient.api.zzap.zzb():com.android.billingclient.api.zzaq
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.android.billingclient.api.zzp.<init>(com.android.billingclient.api.BillingClientImpl, java.lang.String, java.util.List, java.lang.String, com.android.billingclient.api.SkuDetailsResponseListener):void
        // invoke: com.android.billingclient.api.zzv.<init>(com.android.billingclient.api.SkuDetailsResponseListener):void
        // invoke: com.android.billingclient.api.BillingClientImpl.zzD():android.os.Handler
        // invoke: com.android.billingclient.api.BillingClientImpl.zzH(java.util.concurrent.Callable, long, java.lang.Runnable, android.os.Handler):java.util.concurrent.Future
        // invoke: com.android.billingclient.api.BillingClientImpl.zzF():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.SkuDetailsResponseListener.onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.SkuDetailsResponseListener.onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public final startConnection(com.android.billingclient.api.BillingClientStateListener):void {
        // registers=9, insnsUnits=188, instructions=89, tries=0
        // const-string: "BillingClient"
        // const-string: "Service connection is valid. No need to re-initialize."
        // const-string: "Client is already in the process of connecting to billing service."
        // const-string: "Client was already closed and can't be reused. Please create another instance."
        // const-string: "Starting in-app billing setup."
        // const-string: "com.android.vending.billing.InAppBillingService.BIND"
        // const-string: "com.android.vending"
        // const-string: "playBillingLibraryVersion"
        // const-string: "Service was bonded successfully."
        // const-string: "Connection to Billing service is blocked."
        // const-string: "The device doesn't have valid Play Store."
        // const-string: "Billing service unavailable on device."
        // type-ref: com.android.billingclient.api.zzaf
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.ComponentName
        // type-ref: android.content.Intent
        // field-ref: com.android.billingclient.api.zzak->zzp:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.zzak->zzd:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzd:com.android.billingclient.api.zzh
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzh:com.android.billingclient.api.zzaf
        // field-ref: com.android.billingclient.api.BillingClientImpl->zza:int
        // field-ref: com.android.billingclient.api.zzak->zzc:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.BillingClientImpl.isReady():boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
        // invoke: com.android.billingclient.api.zzh.zzd():void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.zzaf.<init>(com.android.billingclient.api.BillingClientImpl, com.android.billingclient.api.BillingClientStateListener, com.android.billingclient.api.zzy):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingClientStateListener.onBillingSetupFinished(com.android.billingclient.api.BillingResult):void
    }
    public final zze(int, com.android.billingclient.api.SkuDetails, java.lang.String, com.android.billingclient.api.BillingFlowParams, android.os.Bundle):android.os.Bundle {
        // registers=13, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.getSku():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzg(int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
    }
    public final zzf(com.android.billingclient.api.SkuDetails, java.lang.String):android.os.Bundle {
        // registers=9, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.android.billingclient.api.SkuDetails.getSku():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzf(int, java.lang.String, java.lang.String, java.lang.String, java.lang.String):android.os.Bundle
    }
    public final zzg(java.lang.String, android.os.Bundle):android.os.Bundle {
        // registers=9, insnsUnits=19, instructions=11, tries=0
        // const-string: "subs"
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzm(int, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
    }
    public final zzn(java.lang.String):java.lang.Integer {
        // registers=7, insnsUnits=29, instructions=15, tries=0
        // const-string: "vr"
        // type-ref: android.os.Bundle
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzc(int, java.lang.String, java.lang.String, android.os.Bundle):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public final zzo(com.android.billingclient.api.AcknowledgePurchaseParams, com.android.billingclient.api.AcknowledgePurchaseResponseListener):java.lang.Object {
        // registers=10, insnsUnits=94, instructions=45, tries=1
        // const-string: "BillingClient"
        // const-string: "Error acknowledge purchase; ex: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.android.billingclient.api.AcknowledgePurchaseParams.getPurchaseToken():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzb(com.android.billingclient.api.AcknowledgePurchaseParams, java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzd(int, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zza.zza(android.os.Bundle, java.lang.String):int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzh(android.os.Bundle, java.lang.String):java.lang.String
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.AcknowledgePurchaseResponseListener.onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.AcknowledgePurchaseResponseListener.onAcknowledgePurchaseResponse(com.android.billingclient.api.BillingResult):void
    }
    public final zzp(com.android.billingclient.api.ConsumeParams, com.android.billingclient.api.ConsumeResponseListener):java.lang.Object {
        // registers=10, insnsUnits=177, instructions=85, tries=1
        // const-string: "BillingClient"
        // const-string: "Consuming purchase with token: "
        // const-string: "RESPONSE_CODE"
        // const-string: ""
        // const-string: "Successfully consumed purchase."
        // const-string: "Error consuming purchase with token. Response code: "
        // const-string: "Error consuming purchase; ex: "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzn:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.zzak->zzq:com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.ConsumeParams.getPurchaseToken():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzc(com.android.billingclient.api.ConsumeParams, boolean, java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zzd.zze(int, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzh(android.os.Bundle, java.lang.String):java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zza(int, java.lang.String, java.lang.String):int
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.ConsumeResponseListener.onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.ConsumeResponseListener.onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.ConsumeResponseListener.onConsumeResponse(com.android.billingclient.api.BillingResult, java.lang.String):void
    }
    public final zzq(java.lang.String, java.util.List, java.lang.String, com.android.billingclient.api.SkuDetailsResponseListener):java.lang.Object {
        // registers=26, insnsUnits=341, instructions=170, tries=2
        // const-string: "BillingClient"
        // const-string: "Item is unavailable for purchase."
        // const-string: "ITEM_ID_LIST"
        // const-string: "playBillingLibraryVersion"
        // const-string: "querySkuDetailsAsync got null sku details list"
        // const-string: "DETAILS_LIST"
        // const-string: "getSkuDetails() failed. Response code: "
        // const-string: "getSkuDetails() returned a bundle with neither an error nor a detail list."
        // const-string: "querySkuDetailsAsync got null response list"
        // const-string: "Got sku details: "
        // const-string: "Got a JSON exception trying to decode SkuDetails."
        // const-string: "Error trying to decode SkuDetails."
        // const-string: "querySkuDetailsAsync got a remote exception (try to reconnect)."
        // const-string: "Service connection is disconnected."
        // const-string: ""
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.android.billingclient.api.zzaq
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: com.android.billingclient.api.SkuDetails
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzo:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzk:int
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzt:boolean
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzb:java.lang.String
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzg:com.google.android.gms.internal.play_billing.zzd
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzf:android.content.Context
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.zzaq.zza():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putStringArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzd(int, boolean, java.lang.String, java.lang.String, java.util.ArrayList):android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzl(int, java.lang.String, java.lang.String, android.os.Bundle, android.os.Bundle):android.os.Bundle
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zzd.zzk(int, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zza(android.os.Bundle, java.lang.String):int
        // invoke: com.google.android.gms.internal.play_billing.zza.zzh(android.os.Bundle, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: com.android.billingclient.api.SkuDetails.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzj(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.play_billing.zza.zzk(java.lang.String, java.lang.String):void
        // invoke: com.android.billingclient.api.BillingResult.newBuilder():com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setResponseCode(int):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.setDebugMessage(java.lang.String):com.android.billingclient.api.BillingResult$Builder
        // invoke: com.android.billingclient.api.BillingResult$Builder.build():com.android.billingclient.api.BillingResult
        // invoke: com.android.billingclient.api.SkuDetailsResponseListener.onSkuDetailsResponse(com.android.billingclient.api.BillingResult, java.util.List):void
    }
    public final zzs(com.android.billingclient.api.BillingResult):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.android.billingclient.api.BillingClientImpl->zzd:com.android.billingclient.api.zzh
        // invoke: com.android.billingclient.api.zzh.zzb():com.android.billingclient.api.PurchasesUpdatedListener
        // invoke: com.android.billingclient.api.PurchasesUpdatedListener.onPurchasesUpdated(com.android.billingclient.api.BillingResult, java.util.List):void
    }
}
