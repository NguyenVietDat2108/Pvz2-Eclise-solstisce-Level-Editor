package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzf implements android.os.Handler$Callback {
    public final com.google.android.gms.cloudmessaging.zzm zza;

    public <init>(com.google.android.gms.cloudmessaging.zzm):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzf->zza:com.google.android.gms.cloudmessaging.zzm
        // invoke: java.lang.Object.<init>():void
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=6, insnsUnits=117, instructions=59, tries=2
        // const-string: "MessengerIpcClient"
        // const-string: "Received response to request: "
        // const-string: "MessengerIpcClient"
        // const-string: "Received response for unknown request: "
        // const-string: "MessengerIpcClient"
        // const-string: "unsupported"
        // const-string: "Not supported by GmsCore"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.cloudmessaging.zzp
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.cloudmessaging.zzq
        // field-ref: com.google.android.gms.cloudmessaging.zzf->zza:com.google.android.gms.cloudmessaging.zzm
        // field-ref: android.os.Message->arg1:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.SparseArray.remove(int):void
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzf():void
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.google.android.gms.cloudmessaging.zzq.<init>(int, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.cloudmessaging.zzp.zzc(com.google.android.gms.cloudmessaging.zzq):void
        // invoke: com.google.android.gms.cloudmessaging.zzp.zza(android.os.Bundle):void
    }
}
