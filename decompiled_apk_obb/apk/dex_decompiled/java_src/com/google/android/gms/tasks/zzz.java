package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzz implements com.google.android.gms.tasks.Continuation {
    final java.util.Collection zza;

    <init>(java.util.Collection):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzz->zza:java.util.Collection
        // invoke: java.lang.Object.<init>():void
    }
    public final then(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.tasks.zzz->zza:java.util.Collection
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
}
