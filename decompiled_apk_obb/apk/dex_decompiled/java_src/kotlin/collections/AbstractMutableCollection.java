package kotlin.collections;
// SourceFile: AbstractMutableCollection.kt from classes2.dex
public abstract class AbstractMutableCollection extends java.util.AbstractCollection implements java.util.Collection, kotlin.jvm.internal.markers.KMutableCollection {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.AbstractCollection.<init>():void
    }
    public abstract add(java.lang.Object):boolean {
    }
    public abstract getSize():int {
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableCollection.getSize():int
    }
}
