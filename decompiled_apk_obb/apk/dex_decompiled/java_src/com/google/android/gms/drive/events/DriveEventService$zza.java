package com.google.android.gms.drive.events;
// from classes.dex
final class DriveEventService$zza extends com.google.android.gms.internal.drive.zzir {
    private final java.lang.ref.WeakReference zzcp;

    private <init>(com.google.android.gms.drive.events.DriveEventService):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.drive.events.DriveEventService$zza->zzcp:java.lang.ref.WeakReference
        // invoke: com.google.android.gms.internal.drive.zzir.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    <init>(com.google.android.gms.drive.events.DriveEventService, com.google.android.gms.drive.events.zzh):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.<init>(com.google.android.gms.drive.events.DriveEventService):void
    }
    static zza(com.google.android.gms.drive.events.DriveEventService$zza):android.os.Message {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.zzy():android.os.Message
    }
    static zza(com.google.android.gms.drive.events.DriveEventService$zza, com.google.android.gms.internal.drive.zzfp):android.os.Message {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.zzb(com.google.android.gms.internal.drive.zzfp):android.os.Message
    }
    private final zzb(com.google.android.gms.internal.drive.zzfp):android.os.Message {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.obtainMessage(int, java.lang.Object):android.os.Message
    }
    private final zzy():android.os.Message {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.obtainMessage(int):android.os.Message
    }
    public final handleMessage(android.os.Message):void {
        // registers=5, insnsUnits=65, instructions=34, tries=0
        // const-string: "DriveEventService"
        // const-string: "Unexpected message type: %s"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.drive.events.DriveEventService
        // type-ref: com.google.android.gms.internal.drive.zzfp
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.drive.events.DriveEventService$zza->zzcp:java.lang.ref.WeakReference
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: com.google.android.gms.drive.events.DriveEventService.zzx():com.google.android.gms.common.internal.GmsLogger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.getLooper():android.os.Looper
        // invoke: android.os.Looper.quit():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.google.android.gms.drive.events.DriveEventService.zza(com.google.android.gms.drive.events.DriveEventService, com.google.android.gms.internal.drive.zzfp):void
        // invoke: com.google.android.gms.drive.events.DriveEventService$zza.getLooper():android.os.Looper
        // invoke: android.os.Looper.quit():void
    }
}
