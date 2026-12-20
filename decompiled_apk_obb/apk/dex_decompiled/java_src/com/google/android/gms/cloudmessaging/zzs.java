package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzs {
    private static com.google.android.gms.cloudmessaging.zzs zza;
    private final android.content.Context zzb;
    private final java.util.concurrent.ScheduledExecutorService zzc;
    private com.google.android.gms.cloudmessaging.zzm zzd;
    private int zze;

    <init>(android.content.Context, java.util.concurrent.ScheduledExecutorService):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zzd:com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zze:int
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zzc:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zzb:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.cloudmessaging.zzm.<init>(com.google.android.gms.cloudmessaging.zzs, com.google.android.gms.cloudmessaging.zzl):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    static zza(com.google.android.gms.cloudmessaging.zzs):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zzb:android.content.Context
    }
    public static zzb(android.content.Context):com.google.android.gms.cloudmessaging.zzs {
        // registers=5, insnsUnits=40, instructions=22, tries=1
        // const-string: "MessengerIpcClient"
        // type-ref: com.google.android.gms.cloudmessaging.zzs
        // type-ref: com.google.android.gms.cloudmessaging.zzs
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zza:com.google.android.gms.cloudmessaging.zzs
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zza:com.google.android.gms.cloudmessaging.zzs
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zza:com.google.android.gms.cloudmessaging.zzs
        // invoke: com.google.android.gms.internal.cloudmessaging.zze.zza():com.google.android.gms.internal.cloudmessaging.zzb
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.Executors.newScheduledThreadPool(int, java.util.concurrent.ThreadFactory):java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.Executors.unconfigurableScheduledExecutorService(java.util.concurrent.ScheduledExecutorService):java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.cloudmessaging.zzs.<init>(android.content.Context, java.util.concurrent.ScheduledExecutorService):void
    }
    static zze(com.google.android.gms.cloudmessaging.zzs):java.util.concurrent.ScheduledExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zzc:java.util.concurrent.ScheduledExecutorService
    }
    private final zzf():int {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zze:int
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zze:int
    }
    private final zzg(com.google.android.gms.cloudmessaging.zzp):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=76, instructions=39, tries=1
        // const-string: "MessengerIpcClient"
        // const-string: "Queueing "
        // const-string: "MessengerIpcClient"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zzd:com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzs->zzd:com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzb:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzg(com.google.android.gms.cloudmessaging.zzp):boolean
        // invoke: com.google.android.gms.cloudmessaging.zzm.<init>(com.google.android.gms.cloudmessaging.zzs, com.google.android.gms.cloudmessaging.zzl):void
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzg(com.google.android.gms.cloudmessaging.zzp):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public final zzc(int, android.os.Bundle):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zzo
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzf():int
        // invoke: com.google.android.gms.cloudmessaging.zzo.<init>(int, int, android.os.Bundle):void
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzg(com.google.android.gms.cloudmessaging.zzp):com.google.android.gms.tasks.Task
    }
    public final zzd(int, android.os.Bundle):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zzr
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzf():int
        // invoke: com.google.android.gms.cloudmessaging.zzr.<init>(int, int, android.os.Bundle):void
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzg(com.google.android.gms.cloudmessaging.zzp):com.google.android.gms.tasks.Task
    }
}
