package com.google.android.gms.internal.drive;
// from classes2.dex
public class zzid extends com.google.android.gms.drive.metadata.internal.zzm {
    public static final com.google.android.gms.drive.metadata.internal.zzg zzlc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzie
        // field-ref: com.google.android.gms.internal.drive.zzid->zzlc:com.google.android.gms.drive.metadata.internal.zzg
        // invoke: com.google.android.gms.internal.drive.zzie.<init>():void
    }
    public <init>(int):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // const-string: "hasCustomProperties"
        // const-string: "sqlId"
        // const-string: "customPropertiesExtra"
        // const-string: "customPropertiesExtraHolder"
        // const-string: "customProperties"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.drive.metadata.internal.zzm.<init>(java.lang.String, java.util.Collection, java.util.Collection, int):void
    }
    private static zzc(com.google.android.gms.common.data.DataHolder):void {
        // registers=3, insnsUnits=31, instructions=18, tries=1
        // const-string: "customPropertiesExtraHolder"
        // const-string: "customPropertiesExtraHolder"
        // type-ref: com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    static zzd(com.google.android.gms.common.data.DataHolder):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzid.zzc(com.google.android.gms.common.data.DataHolder):void
    }
    private static zzf(com.google.android.gms.common.data.DataHolder, int, int):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties {
        // registers=19, insnsUnits=235, instructions=119, tries=4
        // const-string: "customPropertiesExtra"
        // const-string: "customPropertiesExtraHolder"
        // const-string: "customPropertiesExtraHolder"
        // const-string: "entryIdColumn"
        // const-string: "keyColumn"
        // const-string: "visibilityColumn"
        // const-string: "valueColumn"
        // const-string: "sqlId"
        // const-string: "customPropertiesExtra"
        // const-string: "customPropertiesExtraHolder"
        // const-string: "customPropertiesExtra"
        // const-string: "customPropertiesExtraHolder"
        // type-ref: com.google.android.gms.common.data.DataHolder
        // type-ref: androidx.collection.LongSparseArray
        // type-ref: com.google.android.gms.drive.metadata.internal.zzc
        // type-ref: com.google.android.gms.drive.metadata.CustomPropertyKey
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // type-ref: android.util.SparseArray
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // type-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjb:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // field-ref: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties->zzjb:com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.collection.LongSparseArray.<init>():void
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getInteger(java.lang.String, int, int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.CustomPropertyKey.<init>(java.lang.String, int):void
        // invoke: com.google.android.gms.drive.metadata.internal.zzc.<init>(com.google.android.gms.drive.metadata.CustomPropertyKey, java.lang.String):void
        // invoke: androidx.collection.LongSparseArray.get(long):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.<init>():void
        // invoke: androidx.collection.LongSparseArray.put(long, java.lang.Object):void
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zza(com.google.android.gms.drive.metadata.internal.zzc):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza
        // invoke: android.util.SparseArray.<init>():void
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
        // invoke: androidx.collection.LongSparseArray.get(long):java.lang.Object
        // invoke: com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties$zza.zzbb():com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
        // invoke: android.util.SparseArray.append(int, java.lang.Object):void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.putSparseParcelableArray(java.lang.String, android.util.SparseArray):void
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getSparseParcelableArray(java.lang.String):android.util.SparseArray
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.util.SparseArray.get(int, java.lang.Object):java.lang.Object
    }
    protected final zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.drive.zzid.zzf(com.google.android.gms.common.data.DataHolder, int, int):com.google.android.gms.drive.metadata.internal.AppVisibleCustomProperties
    }
}
