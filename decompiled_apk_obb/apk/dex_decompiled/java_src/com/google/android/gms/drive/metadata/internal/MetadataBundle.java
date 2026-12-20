package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class MetadataBundle extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final com.google.android.gms.common.internal.GmsLogger zzbz;
    private final android.os.Bundle zzjh;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "MetadataBundle"
        // const-string: ""
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // type-ref: com.google.android.gms.drive.metadata.internal.zzj
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.drive.metadata.internal.zzj.<init>():void
    }
    <init>(android.os.Bundle):void {
        // registers=7, insnsUnits=95, instructions=47, tries=0
        // const-string: "MetadataBundle"
        // const-string: "Ignored unknown metadata field in bundle: %s"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzbz:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.zzf.zzf(java.lang.String):com.google.android.gms.drive.metadata.MetadataField
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    public static zza(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):com.google.android.gms.drive.metadata.internal.MetadataBundle {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzbe():com.google.android.gms.drive.metadata.internal.MetadataBundle
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void
    }
    public static zzbe():com.google.android.gms.drive.metadata.internal.MetadataBundle {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.<init>(android.os.Bundle):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=76, instructions=42, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: com.google.android.gms.drive.metadata.MetadataField.zza(android.os.Bundle):java.lang.Object
    }
    public final zza(android.content.Context):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.common.data.BitmapTeleporter
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzkq:com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.setTempDir(java.io.File):void
    }
    public final zzb(com.google.android.gms.drive.metadata.MetadataField, java.lang.Object):void {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // const-string: "Unregistered field: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: com.google.android.gms.drive.metadata.MetadataField.getName():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzf.zzf(java.lang.String):com.google.android.gms.drive.metadata.MetadataField
        // invoke: com.google.android.gms.drive.metadata.MetadataField.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.drive.metadata.MetadataField.zza(java.lang.Object, android.os.Bundle):void
    }
    public final zzbf():com.google.android.gms.drive.metadata.internal.MetadataBundle {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.<init>(android.os.Bundle):void
    }
    public final zzbg():java.util.Set {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.zzf.zzf(java.lang.String):com.google.android.gms.drive.metadata.MetadataField
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final zzc(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: com.google.android.gms.drive.metadata.internal.MetadataBundle.zza(com.google.android.gms.drive.metadata.MetadataField):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.MetadataField.getName():java.lang.String
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    public final zzd(com.google.android.gms.drive.metadata.MetadataField):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->zzjh:android.os.Bundle
        // invoke: com.google.android.gms.drive.metadata.MetadataField.getName():java.lang.String
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
}
