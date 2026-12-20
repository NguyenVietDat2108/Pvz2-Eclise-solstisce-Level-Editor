package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class Objects$ToStringHelper {
    private final java.util.List zza;
    private final java.lang.Object zzb;

    <init>(java.lang.Object, com.google.android.gms.common.internal.zzag):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.common.internal.Objects$ToStringHelper->zzb:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.Objects$ToStringHelper->zza:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
    }
    public add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper {
        // registers=7, insnsUnits=48, instructions=22, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.internal.Objects$ToStringHelper->zza:java.util.List
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=67, instructions=32, tries=0
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.internal.Objects$ToStringHelper->zzb:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.Objects$ToStringHelper->zza:java.util.List
        // field-ref: com.google.android.gms.common.internal.Objects$ToStringHelper->zza:java.util.List
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
