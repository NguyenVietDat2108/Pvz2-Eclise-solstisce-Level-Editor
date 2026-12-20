package com.google.android.gms.drive.query;
// from classes.dex
public final class zzd implements com.google.android.gms.drive.query.internal.zzj {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(com.google.android.gms.drive.metadata.zzb, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // const-string: "contains(%s,%s)"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.drive.metadata.zza.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final zza(com.google.android.gms.drive.query.internal.zzx, com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // const-string: "cmp(%s,%s,%s)"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.drive.query.internal.zzx.getTag():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.MetadataField.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final zza(com.google.android.gms.drive.query.internal.zzx, java.util.List):java.lang.Object {
        // registers=5, insnsUnits=56, instructions=27, tries=0
        // const-string: "("
        // const-string: ""
        // const-string: ","
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.drive.query.internal.zzx.getTag():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final zza(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "not(%s)"
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final zzbj():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "ownedByMe()"
    }
    public final zzbk():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "all()"
    }
    public final zzc(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // const-string: "has(%s,%s)"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.drive.metadata.MetadataField.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final zze(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // const-string: "fieldOnly(%s)"
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.drive.metadata.MetadataField.getName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    public final zzi(java.lang.String):java.lang.Object {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // const-string: "fullTextSearch(%s)"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
