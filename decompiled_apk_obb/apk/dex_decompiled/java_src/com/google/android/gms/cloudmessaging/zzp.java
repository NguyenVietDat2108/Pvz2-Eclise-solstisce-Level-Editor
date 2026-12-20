package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
abstract class zzp {
    final int zza;
    final com.google.android.gms.tasks.TaskCompletionSource zzb;
    final int zzc;
    final android.os.Bundle zzd;

    <init>(int, int, android.os.Bundle):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzb:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzc:int
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzd:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=49, instructions=21, tries=0
        // const-string: "Request { what="
        // const-string: " id="
        // const-string: " oneWay="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzc:int
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zza:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.cloudmessaging.zzp.zzb():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    abstract zza(android.os.Bundle):void {
    }
    abstract zzb():boolean {
    }
    final zzc(com.google.android.gms.cloudmessaging.zzq):void {
        // registers=8, insnsUnits=70, instructions=33, tries=0
        // const-string: "MessengerIpcClient"
        // const-string: "Failing "
        // const-string: " with "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzb:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
    final zzd(java.lang.Object):void {
        // registers=8, insnsUnits=70, instructions=33, tries=0
        // const-string: "MessengerIpcClient"
        // const-string: "Finishing "
        // const-string: " with "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzb:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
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
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
}
