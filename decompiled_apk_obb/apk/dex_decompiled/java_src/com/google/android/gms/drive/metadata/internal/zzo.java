package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class zzo extends com.google.android.gms.drive.metadata.internal.zzl implements com.google.android.gms.drive.metadata.SearchableCollectionMetadataField {
    public static final com.google.android.gms.drive.metadata.internal.zzg zzjk;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.zzp
        // field-ref: com.google.android.gms.drive.metadata.internal.zzo->zzjk:com.google.android.gms.drive.metadata.internal.zzg
        // invoke: com.google.android.gms.drive.metadata.internal.zzp.<init>():void
    }
    public <init>(int):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // const-string: "parentsExtra"
        // const-string: "dbInstanceId"
        // const-string: "parentsExtraHolder"
        // const-string: "parents"
        // type-ref: java.lang.String[]
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.drive.metadata.internal.zzl.<init>(java.lang.String, java.util.Collection, java.util.Collection, int):void
    }
    private static zzc(com.google.android.gms.common.data.DataHolder):void {
        // registers=3, insnsUnits=31, instructions=18, tries=1
        // const-string: "parentsExtraHolder"
        // const-string: "parentsExtraHolder"
        // type-ref: com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    static zzd(com.google.android.gms.common.data.DataHolder):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.drive.metadata.internal.zzo.zzc(com.google.android.gms.common.data.DataHolder):void
    }
    protected final zzb(android.os.Bundle):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.metadata.internal.zzl.zzc(android.os.Bundle):java.util.Collection
    }
    protected final zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.drive.metadata.zzb.zzd(com.google.android.gms.common.data.DataHolder, int, int):java.util.Collection
    }
    protected final zzc(android.os.Bundle):java.util.Collection {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.util.HashSet
        // invoke: com.google.android.gms.drive.metadata.internal.zzl.zzc(android.os.Bundle):java.util.Collection
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    protected final zzd(com.google.android.gms.common.data.DataHolder, int, int):java.util.Collection {
        // registers=20, insnsUnits=260, instructions=133, tries=4
        // const-string: "parentsExtra"
        // const-string: "parentsExtraHolder"
        // const-string: "parentsExtraHolder"
        // const-string: "sqlId"
        // const-string: "childSqlIdColumn"
        // const-string: "parentSqlIdColumn"
        // const-string: "parentResIdColumn"
        // const-string: "parentsExtra"
        // const-string: "parentsExtraHolder"
        // const-string: "parentsExtra"
        // const-string: "parentsExtraHolder"
        // const-string: "dbInstanceId"
        // type-ref: com.google.android.gms.common.data.DataHolder
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet
        // type-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet
        // type-ref: com.google.android.gms.drive.metadata.internal.zzq
        // type-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.drive.metadata.internal.zzq
        // type-ref: com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet->zzjj:java.util.List
        // field-ref: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet->zzjj:java.util.List
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzad:java.lang.String
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzae:long
        // field-ref: com.google.android.gms.drive.metadata.internal.zzq->zzaf:int
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.drive.metadata.internal.ParentDriveIdSet.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
        // invoke: com.google.android.gms.drive.metadata.internal.zzq.<init>(java.lang.String, long, int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: com.google.android.gms.common.data.DataHolder.close():void
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.drive.DriveId.<init>(java.lang.String, long, long, int):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
}
