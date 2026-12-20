package com.google.android.gms.auth;
// from classes.dex
final class zzf implements com.google.android.gms.auth.zzj {
    private final android.os.Bundle val$extras;
    private final java.lang.String zzq;

    <init>(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.zzf->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.zzf->val$extras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public final zzb(android.os.IBinder):java.lang.Object {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // const-string: "Error"
        // const-string: "booleanResult"
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.auth.GoogleAuthException
        // field-ref: com.google.android.gms.auth.zzf->zzq:java.lang.String
        // field-ref: com.google.android.gms.auth.zzf->val$extras:android.os.Bundle
        // invoke: com.google.android.gms.internal.auth.zzf.zza(android.os.IBinder):com.google.android.gms.internal.auth.zze
        // invoke: com.google.android.gms.internal.auth.zze.zza(java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: com.google.android.gms.auth.zzd.zzb(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: com.google.android.gms.auth.GoogleAuthException.<init>(java.lang.String):void
    }
}
