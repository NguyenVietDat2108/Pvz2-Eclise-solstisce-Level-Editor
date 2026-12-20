package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzim extends com.google.android.gms.drive.metadata.internal.zzm {
    public static final com.google.android.gms.internal.drive.zzim zzlj;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzim
        // field-ref: com.google.android.gms.internal.drive.zzim->zzlj:com.google.android.gms.internal.drive.zzim
        // invoke: com.google.android.gms.internal.drive.zzim.<init>():void
    }
    private <init>():void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // const-string: "sqlId"
        // const-string: "resourceId"
        // const-string: "mimeType"
        // const-string: "dbInstanceId"
        // const-string: "driveId"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.android.gms.drive.metadata.internal.zzm.<init>(java.lang.String, java.util.Collection, java.util.Collection, int):void
    }
    protected final zzb(com.google.android.gms.common.data.DataHolder, int, int):boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.drive.metadata.zza.zzaz():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.data.DataHolder.hasColumn(java.lang.String):boolean
    }
    protected final zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
        // registers=13, insnsUnits=65, instructions=35, tries=0
        // const-string: "dbInstanceId"
        // const-string: "application/vnd.google-apps.folder"
        // const-string: "resourceId"
        // const-string: "sqlId"
        // const-string: "generated-android-null"
        // type-ref: com.google.android.gms.drive.DriveId
        // field-ref: com.google.android.gms.internal.drive.zzhs->zzki:com.google.android.gms.internal.drive.zzhx
        // invoke: com.google.android.gms.common.data.DataHolder.getMetadata():android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: com.google.android.gms.drive.metadata.zza.getName():java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.drive.DriveId.<init>(java.lang.String, long, long, int):void
    }
}
