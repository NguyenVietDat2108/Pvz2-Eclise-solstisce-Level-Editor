package kotlin.collections;
// SourceFile: AbstractMutableList.kt from classes2.dex
public abstract class AbstractMutableList extends java.util.AbstractList implements java.util.List, kotlin.jvm.internal.markers.KMutableList {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.AbstractList.<init>():void
    }
    public abstract add(int, java.lang.Object):void {
    }
    public abstract getSize():int {
    }
    public final remove(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableList.removeAt(int):java.lang.Object
    }
    public abstract removeAt(int):java.lang.Object {
    }
    public abstract set(int, java.lang.Object):java.lang.Object {
    }
    public final size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableList.getSize():int
    }
}
