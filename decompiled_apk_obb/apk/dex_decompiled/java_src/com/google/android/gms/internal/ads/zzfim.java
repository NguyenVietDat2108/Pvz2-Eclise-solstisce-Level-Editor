package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfim extends com.google.android.gms.internal.ads.zzfij {
    private java.lang.String zza;
    private java.lang.Boolean zzb;
    private java.lang.Boolean zzc;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfij.<init>():void
    }
    public final zza(java.lang.String):com.google.android.gms.internal.ads.zzfij {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Null clientVersion"
        // field-ref: com.google.android.gms.internal.ads.zzfim->zza:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public final zzb(boolean):com.google.android.gms.internal.ads.zzfij {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfim->zzb:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final zzc(boolean):com.google.android.gms.internal.ads.zzfij {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfim->zzc:java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public final zzd():com.google.android.gms.internal.ads.zzfik {
        // registers=6, insnsUnits=78, instructions=38, tries=0
        // const-string: " clientVersion"
        // const-string: " shouldGetAdvertisingId"
        // const-string: " isGooglePlayServicesAvailable"
        // const-string: "Missing required properties:"
        // type-ref: com.google.android.gms.internal.ads.zzfio
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzfim->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfim->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzfim->zzc:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzfim->zzc:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzfim->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfim->zzb:java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzfim->zzc:java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzfio.<init>(java.lang.String, boolean, boolean, com.google.android.gms.internal.ads.zzfin):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
