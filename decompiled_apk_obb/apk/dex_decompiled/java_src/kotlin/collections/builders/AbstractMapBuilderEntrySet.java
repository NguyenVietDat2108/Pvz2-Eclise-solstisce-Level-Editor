package kotlin.collections.builders;
// SourceFile: MapBuilder.kt from classes2.dex
public abstract class AbstractMapBuilderEntrySet extends kotlin.collections.AbstractMutableSet {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.collections.AbstractMutableSet.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.collections.builders.AbstractMapBuilderEntrySet.contains(java.util.Map$Entry):boolean
    }
    public final contains(java.util.Map$Entry):boolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "element"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.builders.AbstractMapBuilderEntrySet.containsEntry(java.util.Map$Entry):boolean
    }
    public abstract containsEntry(java.util.Map$Entry):boolean {
    }
    public final remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.collections.builders.AbstractMapBuilderEntrySet.remove(java.util.Map$Entry):boolean
    }
    public remove(java.util.Map$Entry):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.AbstractMutableSet.remove(java.lang.Object):boolean
    }
}
