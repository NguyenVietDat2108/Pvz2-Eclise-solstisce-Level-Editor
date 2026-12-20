package com.google.android.gms.common.api.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public class ListenerHolders {
    private final java.util.Set zaa;

    public <init>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolders->zaa:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
    }
    public static createListenerHolder(java.lang.Object, android.os.Looper, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // const-string: "Listener must not be null"
        // const-string: "Looper must not be null"
        // const-string: "Listener type must not be null"
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.<init>(android.os.Looper, java.lang.Object, java.lang.String):void
    }
    public static createListenerKey(java.lang.Object, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "Listener must not be null"
        // const-string: "Listener type must not be null"
        // const-string: "Listener type must not be empty"
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder$ListenerKey.<init>(java.lang.Object, java.lang.String):void
    }
    public final zaa(java.lang.Object, android.os.Looper, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "NO_TYPE"
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolders->zaa:java.util.Set
        // invoke: com.google.android.gms.common.api.internal.ListenerHolders.createListenerHolder(java.lang.Object, android.os.Looper, java.lang.String):com.google.android.gms.common.api.internal.ListenerHolder
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public final zab():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.google.android.gms.common.api.internal.ListenerHolder
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolders->zaa:java.util.Set
        // field-ref: com.google.android.gms.common.api.internal.ListenerHolders->zaa:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.internal.ListenerHolder.clear():void
        // invoke: java.util.Set.clear():void
    }
}
