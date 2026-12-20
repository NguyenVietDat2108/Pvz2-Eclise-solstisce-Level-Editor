package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzjm {
    private static final com.google.android.gms.internal.measurement.zzjk zza;
    private static final com.google.android.gms.internal.measurement.zzjk zzb;

    static <clinit>():void {
        // registers=3, insnsUnits=33, instructions=18, tries=1
        // const-string: "com.google.protobuf.ExtensionSchemaFull"
        // type-ref: com.google.android.gms.internal.measurement.zzjl
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.measurement.zzjk
        // field-ref: com.google.android.gms.internal.measurement.zzjm->zza:com.google.android.gms.internal.measurement.zzjk
        // field-ref: com.google.android.gms.internal.measurement.zzjm->zzb:com.google.android.gms.internal.measurement.zzjk
        // invoke: com.google.android.gms.internal.measurement.zzjl.<init>():void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
    }
    static zza():com.google.android.gms.internal.measurement.zzjk {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Protobuf runtime is not correctly loaded."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.measurement.zzjm->zzb:com.google.android.gms.internal.measurement.zzjk
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static zzb():com.google.android.gms.internal.measurement.zzjk {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzjm->zza:com.google.android.gms.internal.measurement.zzjk
    }
}
