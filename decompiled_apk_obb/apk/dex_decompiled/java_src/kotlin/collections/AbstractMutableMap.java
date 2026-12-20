package kotlin.collections;
// SourceFile: AbstractMutableMap.kt from classes2.dex
public abstract class AbstractMutableMap extends java.util.AbstractMap implements java.util.Map, kotlin.jvm.internal.markers.KMutableMap {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.AbstractMap.<init>():void
    }
    public final entrySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableMap.getEntries():java.util.Set
    }
    public abstract getEntries():java.util.Set {
    }
    public getKeys():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.AbstractMap.keySet():java.util.Set
    }
    public getSize():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.AbstractMap.size():int
    }
    public getValues():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.AbstractMap.values():java.util.Collection
    }
    public final keySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableMap.getKeys():java.util.Set
    }
    public abstract put(java.lang.Object, java.lang.Object):java.lang.Object {
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableMap.getSize():int
    }
    public final values():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableMap.getValues():java.util.Collection
    }
}
