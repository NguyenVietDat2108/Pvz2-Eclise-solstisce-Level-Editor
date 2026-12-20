package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzaf {
    private static final java.lang.Object zza;
    private static boolean zzb;
    private static java.lang.String zzc;
    private static int zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zzaf->zza:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zzaf->zzc:java.lang.String
        // invoke: com.google.android.gms.common.internal.zzaf.zzc(android.content.Context):void
    }
    public static zzb(android.content.Context):int {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zzaf->zzd:int
        // invoke: com.google.android.gms.common.internal.zzaf.zzc(android.content.Context):void
    }
    private static zzc(android.content.Context):void {
        // registers=4, insnsUnits=62, instructions=37, tries=5
        // const-string: "com.google.app.id"
        // const-string: "com.google.android.gms.version"
        // const-string: "MetadataValueReader"
        // const-string: "This should never happen."
        // field-ref: com.google.android.gms.common.internal.zzaf->zza:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.zzaf->zzb:boolean
        // field-ref: com.google.android.gms.common.internal.zzaf->zzb:boolean
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: com.google.android.gms.common.internal.zzaf->zzc:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzaf->zzd:int
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
