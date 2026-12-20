package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzmd {
    private static final com.google.android.gms.internal.drive.zzmd zzuw;
    private final com.google.android.gms.internal.drive.zzmg zzux;
    private final java.util.concurrent.ConcurrentMap zzuy;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzmd
        // field-ref: com.google.android.gms.internal.drive.zzmd->zzuw:com.google.android.gms.internal.drive.zzmd
        // invoke: com.google.android.gms.internal.drive.zzmd.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.google.android.gms.internal.drive.zzlf
        // field-ref: com.google.android.gms.internal.drive.zzmd->zzuy:java.util.concurrent.ConcurrentMap
        // field-ref: com.google.android.gms.internal.drive.zzmd->zzux:com.google.android.gms.internal.drive.zzmg
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzlf.<init>():void
    }
    public static zzej():com.google.android.gms.internal.drive.zzmd {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzmd->zzuw:com.google.android.gms.internal.drive.zzmd
    }
    public final zzf(java.lang.Class):com.google.android.gms.internal.drive.zzmf {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // const-string: "messageType"
        // const-string: "schema"
        // type-ref: com.google.android.gms.internal.drive.zzmf
        // type-ref: com.google.android.gms.internal.drive.zzmf
        // field-ref: com.google.android.gms.internal.drive.zzmd->zzuy:java.util.concurrent.ConcurrentMap
        // field-ref: com.google.android.gms.internal.drive.zzmd->zzux:com.google.android.gms.internal.drive.zzmg
        // field-ref: com.google.android.gms.internal.drive.zzmd->zzuy:java.util.concurrent.ConcurrentMap
        // invoke: com.google.android.gms.internal.drive.zzkm.zza(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzmg.zze(java.lang.Class):com.google.android.gms.internal.drive.zzmf
        // invoke: com.google.android.gms.internal.drive.zzkm.zza(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzkm.zza(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzq(java.lang.Object):com.google.android.gms.internal.drive.zzmf {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.android.gms.internal.drive.zzmd.zzf(java.lang.Class):com.google.android.gms.internal.drive.zzmf
    }
}
