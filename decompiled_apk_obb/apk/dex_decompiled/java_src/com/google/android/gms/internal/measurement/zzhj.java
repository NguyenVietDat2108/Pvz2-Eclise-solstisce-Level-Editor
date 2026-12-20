package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzhj {
    static com.google.android.gms.internal.measurement.zzhz zza;
    private static final java.lang.Object zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zza:com.google.android.gms.internal.measurement.zzhz
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zzb:java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzhz.zzc():com.google.android.gms.internal.measurement.zzhz
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(android.content.Context, android.net.Uri):boolean {
        // registers=7, insnsUnits=172, instructions=93, tries=4
        // const-string: "com.google.android.gms.phenotype"
        // const-string: "PhenotypeClientHelper"
        // const-string: " is an unsupported authority. Only com.google.android.gms.phenotype authority is supported."
        // const-string: "com.google.android.gms"
        // const-string: "com.google.android.gms.phenotype"
        // const-string: "com.google.android.gms"
        // const-string: "com.google.android.gms"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zza:com.google.android.gms.internal.measurement.zzhz
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zza:com.google.android.gms.internal.measurement.zzhz
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zza:com.google.android.gms.internal.measurement.zzhz
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zza:com.google.android.gms.internal.measurement.zzhz
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ProviderInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zza:com.google.android.gms.internal.measurement.zzhz
        // field-ref: com.google.android.gms.internal.measurement.zzhj->zza:com.google.android.gms.internal.measurement.zzhz
        // invoke: android.net.Uri.getAuthority():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.measurement.zzhz.zzb():boolean
        // invoke: com.google.android.gms.internal.measurement.zzhz.zza():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.measurement.zzhz.zzb():boolean
        // invoke: com.google.android.gms.internal.measurement.zzhz.zza():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.resolveContentProvider(java.lang.String, int):android.content.pm.ProviderInfo
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.internal.measurement.zzhz.zzd(java.lang.Object):com.google.android.gms.internal.measurement.zzhz
        // invoke: com.google.android.gms.internal.measurement.zzhz.zza():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
