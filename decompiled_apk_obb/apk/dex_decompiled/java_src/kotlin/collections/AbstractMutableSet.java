package kotlin.collections;
// SourceFile: AbstractMutableSet.kt from classes2.dex
public abstract class AbstractMutableSet extends java.util.AbstractSet implements java.util.Set, kotlin.jvm.internal.markers.KMutableSet {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.AbstractSet.<init>():void
    }
    public abstract add(java.lang.Object):boolean {
    }
    public abstract getSize():int {
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableSet.getSize():int
    }
}
