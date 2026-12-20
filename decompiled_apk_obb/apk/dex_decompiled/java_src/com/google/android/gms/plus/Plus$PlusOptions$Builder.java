package com.google.android.gms.plus;
// from classes2.dex
public final class Plus$PlusOptions$Builder {
    java.lang.String zzg;
    final java.util.Set zzh;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.gms.plus.Plus$PlusOptions$Builder->zzh:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    public final addActivityTypes(java.lang.String[]):com.google.android.gms.plus.Plus$PlusOptions$Builder {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // const-string: "activityTypes may not be null."
        // field-ref: com.google.android.gms.plus.Plus$PlusOptions$Builder->zzh:java.util.Set
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final build():com.google.android.gms.plus.Plus$PlusOptions {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.plus.Plus$PlusOptions
        // invoke: com.google.android.gms.plus.Plus$PlusOptions.<init>(com.google.android.gms.plus.Plus$PlusOptions$Builder, com.google.android.gms.plus.zzc):void
    }
    public final setServerClientId(java.lang.String):com.google.android.gms.plus.Plus$PlusOptions$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.plus.Plus$PlusOptions$Builder->zzg:java.lang.String
    }
}
