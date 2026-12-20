package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zzm {
    private static final android.net.Uri zzf;
    private final java.lang.String zza;
    private final java.lang.String zzb;
    private final android.content.ComponentName zzc;
    private final int zzd;
    private final boolean zze;

    static <clinit>():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // const-string: "content"
        // const-string: "com.google.android.gms.chimera"
        // type-ref: android.net.Uri$Builder
        // field-ref: com.google.android.gms.common.internal.zzm->zzf:android.net.Uri
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.authority(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
    }
    public <init>(android.content.ComponentName, int):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzm->zzd:int
        // field-ref: com.google.android.gms.common.internal.zzm->zze:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public <init>(java.lang.String, java.lang.String, int):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // const-string: "com.google.android.gms"
        // invoke: com.google.android.gms.common.internal.zzm.<init>(java.lang.String, java.lang.String, int, boolean):void
    }
    public <init>(java.lang.String, java.lang.String, int, boolean):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzm->zzd:int
        // field-ref: com.google.android.gms.common.internal.zzm->zze:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=56, instructions=31, tries=0
        // type-ref: com.google.android.gms.common.internal.zzm
        // type-ref: com.google.android.gms.common.internal.zzm
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzm->zzd:int
        // field-ref: com.google.android.gms.common.internal.zzm->zzd:int
        // field-ref: com.google.android.gms.common.internal.zzm->zze:boolean
        // field-ref: com.google.android.gms.common.internal.zzm->zze:boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=41, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzm->zzd:int
        // field-ref: com.google.android.gms.common.internal.zzm->zze:boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.ComponentName.flattenToString():java.lang.String
    }
    public final zza():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzm->zzb:java.lang.String
    }
    public final zzb():android.content.ComponentName {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
    }
    public final zzc():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.zzm->zzd:int
    }
    public final zzd(android.content.Context):android.content.Intent {
        // registers=7, insnsUnits=142, instructions=71, tries=1
        // const-string: "ConnectionStatusConfig"
        // const-string: "serviceActionBundleKey"
        // const-string: "serviceIntentCall"
        // const-string: "Dynamic intent resolution failed: "
        // const-string: "serviceResponseIntentKey"
        // const-string: "Dynamic lookup for intent failed for action: "
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zze:boolean
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzf:android.net.Uri
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zza:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.internal.zzm->zzc:android.content.ComponentName
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.call(android.net.Uri, java.lang.String, java.lang.String, android.os.Bundle):android.os.Bundle
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
    }
}
