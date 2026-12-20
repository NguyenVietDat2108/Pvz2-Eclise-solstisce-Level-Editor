package com.google.android.datatransport.runtime.dagger.internal;
// SourceFile: SetBuilder.java from classes.dex
public final class SetBuilder {
    private static final java.lang.String SET_CONTRIBUTIONS_CANNOT_BE_NULL;
    private final java.util.List contributions;

    private <init>(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetBuilder->contributions:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>(int):void
    }
    public static newSetBuilder(int):com.google.android.datatransport.runtime.dagger.internal.SetBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.dagger.internal.SetBuilder
        // invoke: com.google.android.datatransport.runtime.dagger.internal.SetBuilder.<init>(int):void
    }
    public add(java.lang.Object):com.google.android.datatransport.runtime.dagger.internal.SetBuilder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "Set contributions cannot be null"
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetBuilder->contributions:java.util.List
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addAll(java.util.Collection):com.google.android.datatransport.runtime.dagger.internal.SetBuilder {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // const-string: "Set contributions cannot be null"
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetBuilder->contributions:java.util.List
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public build():java.util.Set {
        // registers=3, insnsUnits=40, instructions=22, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetBuilder->contributions:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetBuilder->contributions:java.util.List
        // field-ref: com.google.android.datatransport.runtime.dagger.internal.SetBuilder->contributions:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.Collections.singleton(java.lang.Object):java.util.Set
        // invoke: java.util.Collections.emptySet():java.util.Set
    }
}
