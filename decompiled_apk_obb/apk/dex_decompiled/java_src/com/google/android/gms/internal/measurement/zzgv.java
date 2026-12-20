package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzgv {
    public static final android.net.Uri zza;
    public static final android.net.Uri zzb;
    public static final java.util.regex.Pattern zzc;
    public static final java.util.regex.Pattern zzd;
    static java.util.HashMap zze;
    static final java.util.HashMap zzf;
    static final java.util.HashMap zzg;
    static final java.util.HashMap zzh;
    static final java.util.HashMap zzi;
    static final java.lang.String[] zzj;
    private static final java.util.concurrent.atomic.AtomicBoolean zzk;
    private static java.lang.Object zzl;
    private static boolean zzm;

    static <clinit>():void {
        // registers=2, insnsUnits=74, instructions=36, tries=0
        // const-string: "content://com.google.android.gsf.gservices"
        // const-string: "content://com.google.android.gsf.gservices/prefix"
        // const-string: "^(1|true|t|on|yes|y)$"
        // const-string: "^(0|false|f|off|no|n)$"
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzc:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzd:java.util.regex.Pattern
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzk:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzf:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzg:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzh:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzi:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzj:java.lang.String[]
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String, int):java.util.regex.Pattern
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.content.ContentResolver, java.lang.String, java.lang.String):java.lang.String {
        // registers=14, insnsUnits=174, instructions=92, tries=4
        // type-ref: com.google.android.gms.internal.measurement.zzgv
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // type-ref: com.google.android.gms.internal.measurement.zzgu
        // type-ref: java.lang.Object
        // type-ref: java.lang.String
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zze:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzk:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zze:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzl:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzm:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzk:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zze:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzf:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzg:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzh:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzi:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzl:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzm:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzl:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zze:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zze:java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzj:java.lang.String[]
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zza:android.net.Uri
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzgu.<init>(android.os.Handler):void
        // invoke: android.content.ContentResolver.registerContentObserver(android.net.Uri, boolean, android.database.ContentObserver):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.HashMap.clear():void
        // invoke: java.util.HashMap.clear():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.google.android.gms.internal.measurement.zzgv.zzc(java.lang.Object, java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzgv.zzc(java.lang.Object, java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    static zzb():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzk:java.util.concurrent.atomic.AtomicBoolean
    }
    private static zzc(java.lang.Object, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=17, instructions=11, tries=1
        // type-ref: com.google.android.gms.internal.measurement.zzgv
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zzl:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzgv->zze:java.util.HashMap
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
