package com.google.android.gms.drive.metadata.internal;
// from classes.dex
public final class zzu extends com.google.android.gms.drive.metadata.internal.zzm {
    public <init>(java.lang.String, int):void {
        // registers=5, insnsUnits=63, instructions=34, tries=0
        // const-string: "permissionId"
        // const-string: "displayName"
        // const-string: "picture"
        // const-string: "isAuthenticatedUser"
        // const-string: "emailAddress"
        // type-ref: java.lang.String[]
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zza(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.google.android.gms.drive.metadata.internal.zzm.<init>(java.lang.String, java.util.Collection, java.util.Collection, int):void
    }
    private static zza(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "."
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private final zzh(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.drive.metadata.zza.getName():java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zza(java.lang.String, java.lang.String):java.lang.String
    }
    protected final zzb(com.google.android.gms.common.data.DataHolder, int, int):boolean {
        // registers=6, insnsUnits=26, instructions=15, tries=0
        // const-string: "permissionId"
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zzh(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zzh(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.hasNull(java.lang.String, int, int):boolean
    }
    protected final zzc(com.google.android.gms.common.data.DataHolder, int, int):java.lang.Object {
        // registers=11, insnsUnits=69, instructions=36, tries=0
        // const-string: "permissionId"
        // const-string: "displayName"
        // const-string: "picture"
        // const-string: "isAuthenticatedUser"
        // const-string: "emailAddress"
        // type-ref: com.google.android.gms.drive.UserMetadata
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zzh(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zzh(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zzh(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zzh(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getBoolean(java.lang.String, int, int):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.drive.metadata.internal.zzu.zzh(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.drive.UserMetadata.<init>(java.lang.String, java.lang.String, java.lang.String, boolean, java.lang.String):void
    }
}
