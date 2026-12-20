package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzhk {
    private static final androidx.collection.ArrayMap zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.android.gms.internal.measurement.zzhk->zza:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    public static zza(java.lang.String):android.net.Uri {
        // registers=6, insnsUnits=53, instructions=29, tries=1
        // const-string: "com.google.android.gms.measurement"
        // const-string: "content://com.google.android.gms.phenotype/"
        // type-ref: com.google.android.gms.internal.measurement.zzhk
        // type-ref: android.net.Uri
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzhk->zza:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
