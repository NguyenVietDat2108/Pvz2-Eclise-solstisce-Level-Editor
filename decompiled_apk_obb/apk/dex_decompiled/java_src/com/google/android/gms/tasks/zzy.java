package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzy implements com.google.android.gms.tasks.Continuation {
    final java.util.Collection zza;

    <init>(java.util.Collection):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzy->zza:java.util.Collection
        // invoke: java.lang.Object.<init>():void
    }
    public final then(com.google.android.gms.tasks.Task):java.lang.Object {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.tasks.Task
        // field-ref: com.google.android.gms.tasks.zzy->zza:java.util.Collection
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
