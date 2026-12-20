package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzv implements com.google.android.gms.tasks.Continuation {
    public static final com.google.android.gms.cloudmessaging.zzv zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zzv
        // field-ref: com.google.android.gms.cloudmessaging.zzv->zza:com.google.android.gms.cloudmessaging.zzv
        // invoke: com.google.android.gms.cloudmessaging.zzv.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final then(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=6, insnsUnits=73, instructions=36, tries=0
        // const-string: "Rpc"
        // const-string: "Error making request: "
        // const-string: "SERVICE_NOT_AVAILABLE"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
