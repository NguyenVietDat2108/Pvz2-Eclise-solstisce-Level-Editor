package androidx.arch.core.internal;
// SourceFile: FastSafeIterableMap.java from classes.dex
public class FastSafeIterableMap extends androidx.arch.core.internal.SafeIterableMap {
    private java.util.HashMap mHashMap;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.arch.core.internal.FastSafeIterableMap->mHashMap:java.util.HashMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public ceil(java.lang.Object):java.util.Map$Entry {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.FastSafeIterableMap->mHashMap:java.util.HashMap
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mPrevious:androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.contains(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.arch.core.internal.FastSafeIterableMap->mHashMap:java.util.HashMap
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
    }
    protected get(java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap$Entry
        // field-ref: androidx.arch.core.internal.FastSafeIterableMap->mHashMap:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.arch.core.internal.SafeIterableMap$Entry->mValue:java.lang.Object
        // field-ref: androidx.arch.core.internal.FastSafeIterableMap->mHashMap:java.util.HashMap
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.get(java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: androidx.arch.core.internal.FastSafeIterableMap.put(java.lang.Object, java.lang.Object):androidx.arch.core.internal.SafeIterableMap$Entry
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.arch.core.internal.FastSafeIterableMap->mHashMap:java.util.HashMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
