package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzaa extends com.google.android.gms.drive.Metadata {
    private final com.google.android.gms.drive.metadata.internal.MetadataBundle zzdt;

    public <init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaa->zzdt:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.Metadata.<init>():void
    }
    public final freeze():java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzaa
        // field-ref: com.google.android.gms.internal.drive.zzaa->zzdt:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzbf():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.internal.drive.zzaa.<init>(com.google.android.gms.drive.metadata.internal.MetadataBundle):void
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaa->zzdt:com.google.android.gms.drive.metadata.internal.MetadataBundle
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "Metadata [mImpl="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzaa->zzdt:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzaa->zzdt:com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
    }
}
