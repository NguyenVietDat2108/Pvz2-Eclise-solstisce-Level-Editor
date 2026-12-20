package com.google.android.gms.drive.events;
// from classes.dex
public class DriveEventService extends android.app.Service implements com.google.android.gms.drive.events.ChangeListener, com.google.android.gms.drive.events.CompletionListener, com.google.android.gms.drive.events.zzd, com.google.android.gms.drive.events.zzi {
    public static final java.lang.String ACTION_HANDLE_EVENT;
    private static final com.google.android.gms.common.internal.GmsLogger zzbz;
    private final java.lang.String name;
    private java.util.concurrent.CountDownLatch zzcj;
    com.google.android.gms.drive.events.DriveEventService$zza zzck;
    boolean zzcl;
    private int zzcm;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "DriveEventService"
        // const-string: ""
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
    }
    protected <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "DriveEventService"
        // invoke: com.google.android.gms.drive.events.DriveEventService.<init>(java.lang.String):void
    }
    protected <init>(java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcl:boolean
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcm:int
        // field-ref: com.google.android.gms.drive.events.DriveEventService->name:java.lang.String
        // invoke: android.app.Service.<init>():void
    }
    static zza(com.google.android.gms.drive.events.DriveEventService):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.events.DriveEventService.zzw():void
    }
    static zza(com.google.android.gms.drive.events.DriveEventService, com.google.android.gms.internal.drive.zzfp):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.events.DriveEventService.zza(com.google.android.gms.internal.drive.zzfp):void
    }
    private final zza(com.google.android.gms.internal.drive.zzfp):void {
        // registers=9, insnsUnits=90, instructions=48, tries=1
        // const-string: "DriveEventService"
        // const-string: "Unhandled event: %s"
        // const-string: "Unhandled transfer state event in %s: %s"
        // const-string: "Error handling event in %s"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.drive.events.zzv
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.drive.events.zzb
        // type-ref: com.google.android.gms.drive.events.CompletionEvent
        // type-ref: com.google.android.gms.drive.events.ChangeEvent
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->name:java.lang.String
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->name:java.lang.String
        // invoke: com.google.android.gms.internal.drive.zzfp.zzat():com.google.android.gms.drive.events.DriveEvent
        // invoke: com.google.android.gms.drive.events.DriveEvent.getType():int
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.drive.events.DriveEventService.zza(com.google.android.gms.drive.events.zzb):void
        // invoke: com.google.android.gms.drive.events.DriveEventService.onCompletion(com.google.android.gms.drive.events.CompletionEvent):void
        // invoke: com.google.android.gms.drive.events.DriveEventService.onChange(com.google.android.gms.drive.events.ChangeEvent):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsLogger.e(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    static zzb(com.google.android.gms.drive.events.DriveEventService):java.util.concurrent.CountDownLatch {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcj:java.util.concurrent.CountDownLatch
    }
    private final zzw():void {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // const-string: "Caller is not GooglePlayServices"
        // type-ref: java.lang.SecurityException
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcm:int
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcm:int
        // invoke: com.google.android.gms.drive.events.DriveEventService.getCallingUid():int
        // invoke: com.google.android.gms.common.util.UidVerifier.isGooglePlayServicesUid(android.content.Context, int):boolean
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
    }
    static zzx():com.google.android.gms.common.internal.GmsLogger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
    }
    protected getCallingUid():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.os.Binder.getCallingUid():int
    }
    public final onBind(android.content.Intent):android.os.IBinder {
        // registers=6, insnsUnits=90, instructions=48, tries=3
        // const-string: "com.google.android.gms.drive.events.HANDLE_EVENT"
        // const-string: "DriveEventService"
        // const-string: "Failed to synchronously initialize event handler."
        // const-string: "Unable to start event handler"
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: com.google.android.gms.drive.events.zzh
        // type-ref: java.lang.RuntimeException
        // type-ref: com.google.android.gms.drive.events.DriveEventService$zzb
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzck:com.google.android.gms.drive.events.DriveEventService$zza
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcl:boolean
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcl:boolean
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcj:java.util.concurrent.CountDownLatch
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.google.android.gms.drive.events.zzh.<init>(com.google.android.gms.drive.events.DriveEventService, java.util.concurrent.CountDownLatch):void
        // invoke: com.google.android.gms.drive.events.zzh.start():void
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.drive.events.DriveEventService$zzb.<init>(com.google.android.gms.drive.events.DriveEventService, com.google.android.gms.drive.events.zzh):void
        // invoke: com.google.android.gms.internal.drive.zzb.asBinder():android.os.IBinder
    }
    public onChange(com.google.android.gms.drive.events.ChangeEvent):void {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // const-string: "DriveEventService"
        // const-string: "Unhandled change event in %s: %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->name:java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public onCompletion(com.google.android.gms.drive.events.CompletionEvent):void {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // const-string: "DriveEventService"
        // const-string: "Unhandled completion event in %s: %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->name:java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public onDestroy():void {
        // registers=6, insnsUnits=48, instructions=26, tries=3
        // const-string: "DriveEventService"
        // const-string: "Failed to synchronously quit event handler. Will quit itself"
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzck:com.google.android.gms.drive.events.DriveEventService$zza
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzck:com.google.android.gms.drive.events.DriveEventService$zza
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzck:com.google.android.gms.drive.events.DriveEventService$zza
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcj:java.util.concurrent.CountDownLatch
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzcj:java.util.concurrent.CountDownLatch
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.zza(com.google.android.gms.drive.events.DriveEventService$zza):android.os.Message
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.sendMessage(android.os.Message):boolean
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.w(java.lang.String, java.lang.String):void
        // invoke: android.app.Service.onDestroy():void
    }
    public onUnbind(android.content.Intent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zza(com.google.android.gms.drive.events.zzb):void {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // const-string: "DriveEventService"
        // const-string: "Unhandled changes available event in %s: %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.events.DriveEventService->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.events.DriveEventService->name:java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
}
