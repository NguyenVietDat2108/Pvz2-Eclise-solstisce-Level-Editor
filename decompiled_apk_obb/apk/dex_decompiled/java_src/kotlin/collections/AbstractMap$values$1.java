package kotlin.collections;
// SourceFile: AbstractMap.kt from classes2.dex
public final class AbstractMap$values$1 extends kotlin.collections.AbstractCollection {
    final kotlin.collections.AbstractMap this$0;

    <init>(kotlin.collections.AbstractMap):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.AbstractMap$values$1->this$0:kotlin.collections.AbstractMap
        // invoke: kotlin.collections.AbstractCollection.<init>():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.AbstractMap$values$1->this$0:kotlin.collections.AbstractMap
        // invoke: kotlin.collections.AbstractMap.containsValue(java.lang.Object):boolean
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.AbstractMap$values$1->this$0:kotlin.collections.AbstractMap
        // invoke: kotlin.collections.AbstractMap.size():int
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: kotlin.collections.AbstractMap$values$1$iterator$1
        // type-ref: java.util.Iterator
        // field-ref: kotlin.collections.AbstractMap$values$1->this$0:kotlin.collections.AbstractMap
        // invoke: kotlin.collections.AbstractMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: kotlin.collections.AbstractMap$values$1$iterator$1.<init>(java.util.Iterator):void
    }
}
