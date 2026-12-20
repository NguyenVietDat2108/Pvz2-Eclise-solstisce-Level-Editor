package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzha implements com.google.android.gms.internal.measurement.zzhe {
    public static final java.lang.String[] zza;
    private static final java.util.Map zzb;
    private final android.content.ContentResolver zzc;
    private final android.net.Uri zzd;
    private final android.database.ContentObserver zze;
    private final java.lang.Object zzf;
    private java.util.Map zzg;
    private final java.util.List zzh;

    static <clinit>():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "key"
        // const-string: "value"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzha->zza:java.lang.String[]
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    private <init>(android.content.ContentResolver, android.net.Uri):void {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzgz
        // type-ref: java.lang.Object
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.measurement.zzha->zze:android.database.ContentObserver
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzf:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzh:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzc:android.content.ContentResolver
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzd:android.net.Uri
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzgz.<init>(com.google.android.gms.internal.measurement.zzha, android.os.Handler):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.content.ContentResolver.registerContentObserver(android.net.Uri, boolean, android.database.ContentObserver):void
    }
    public static zza(android.content.ContentResolver, android.net.Uri):com.google.android.gms.internal.measurement.zzha {
        // registers=6, insnsUnits=27, instructions=16, tries=4
        // type-ref: com.google.android.gms.internal.measurement.zzha
        // type-ref: com.google.android.gms.internal.measurement.zzha
        // type-ref: com.google.android.gms.internal.measurement.zzha
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzb:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzha.<init>(android.content.ContentResolver, android.net.Uri):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static zze():void {
        // registers=4, insnsUnits=45, instructions=26, tries=1
        // type-ref: com.google.android.gms.internal.measurement.zzha
        // type-ref: com.google.android.gms.internal.measurement.zzha
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzb:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzc:android.content.ContentResolver
        // field-ref: com.google.android.gms.internal.measurement.zzha->zze:android.database.ContentObserver
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzb:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.ContentResolver.unregisterContentObserver(android.database.ContentObserver):void
        // invoke: java.util.Map.clear():void
    }
    public final zzb(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzha.zzc():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final zzc():java.util.Map {
        // registers=5, insnsUnits=64, instructions=37, tries=5
        // const-string: "ConfigurationContentLoader"
        // const-string: "PhenotypeFlag unable to load ContentProvider, using default values"
        // type-ref: com.google.android.gms.internal.measurement.zzgy
        // type-ref: java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzf:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzg:java.util.Map
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.google.android.gms.internal.measurement.zzgy.<init>(com.google.android.gms.internal.measurement.zzha):void
        // invoke: com.google.android.gms.internal.measurement.zzhc.zza(com.google.android.gms.internal.measurement.zzhd):java.lang.Object
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    final zzd():java.util.Map {
        // registers=7, insnsUnits=82, instructions=45, tries=2
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzc:android.content.ContentResolver
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzd:android.net.Uri
        // field-ref: com.google.android.gms.internal.measurement.zzha->zza:java.lang.String[]
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: java.util.HashMap.<init>(int, float):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public final zzf():void {
        // registers=3, insnsUnits=43, instructions=28, tries=3
        // type-ref: com.google.android.gms.internal.measurement.zzhb
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzf:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzha->zzh:java.util.List
        // invoke: com.google.android.gms.internal.measurement.zzhu.zze():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzhb.zza():void
    }
}
