package com.google.android.gms.auth;
// from classes.dex
final class zzg implements com.google.android.gms.auth.zzj {
    private final java.lang.String zzr;
    private final int zzs;

    <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.zzg->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.zzg->zzs:int
        // invoke: java.lang.Object.<init>():void
    }
    public final zzb(android.os.IBinder):java.lang.Object {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: com.google.android.gms.auth.AccountChangeEventsRequest
        // type-ref: com.google.android.gms.auth.AccountChangeEventsResponse
        // field-ref: com.google.android.gms.auth.zzg->zzr:java.lang.String
        // field-ref: com.google.android.gms.auth.zzg->zzs:int
        // invoke: com.google.android.gms.internal.auth.zzf.zza(android.os.IBinder):com.google.android.gms.internal.auth.zze
        // invoke: com.google.android.gms.auth.AccountChangeEventsRequest.<init>():void
        // invoke: com.google.android.gms.auth.AccountChangeEventsRequest.setAccountName(java.lang.String):com.google.android.gms.auth.AccountChangeEventsRequest
        // invoke: com.google.android.gms.auth.AccountChangeEventsRequest.setEventIndex(int):com.google.android.gms.auth.AccountChangeEventsRequest
        // invoke: com.google.android.gms.internal.auth.zze.zza(com.google.android.gms.auth.AccountChangeEventsRequest):com.google.android.gms.auth.AccountChangeEventsResponse
        // invoke: com.google.android.gms.auth.zzd.zzb(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.AccountChangeEventsResponse.getEvents():java.util.List
    }
}
