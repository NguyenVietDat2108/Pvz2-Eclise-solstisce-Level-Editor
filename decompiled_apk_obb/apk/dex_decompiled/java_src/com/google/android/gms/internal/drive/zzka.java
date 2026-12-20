package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzka {
    private static final com.google.android.gms.internal.drive.zzjy zzoq;
    private static final com.google.android.gms.internal.drive.zzjy zzor;

    static <clinit>():void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzjz
        // field-ref: com.google.android.gms.internal.drive.zzka->zzoq:com.google.android.gms.internal.drive.zzjy
        // field-ref: com.google.android.gms.internal.drive.zzka->zzor:com.google.android.gms.internal.drive.zzjy
        // invoke: com.google.android.gms.internal.drive.zzjz.<init>():void
        // invoke: com.google.android.gms.internal.drive.zzka.zzck():com.google.android.gms.internal.drive.zzjy
    }
    private static zzck():com.google.android.gms.internal.drive.zzjy {
        // registers=3, insnsUnits=24, instructions=14, tries=1
        // const-string: "com.google.protobuf.ExtensionSchemaFull"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.drive.zzjy
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
    }
    static zzcl():com.google.android.gms.internal.drive.zzjy {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzka->zzoq:com.google.android.gms.internal.drive.zzjy
    }
    static zzcm():com.google.android.gms.internal.drive.zzjy {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Protobuf runtime is not correctly loaded."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.drive.zzka->zzor:com.google.android.gms.internal.drive.zzjy
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
