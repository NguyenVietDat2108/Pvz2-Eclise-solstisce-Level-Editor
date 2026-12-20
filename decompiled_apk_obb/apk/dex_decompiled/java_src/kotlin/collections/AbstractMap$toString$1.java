package kotlin.collections;
// SourceFile: AbstractMap.kt from classes2.dex
final class AbstractMap$toString$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final kotlin.collections.AbstractMap this$0;

    <init>(kotlin.collections.AbstractMap):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.AbstractMap$toString$1->this$0:kotlin.collections.AbstractMap
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public final invoke(java.util.Map$Entry):java.lang.CharSequence {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "it"
        // type-ref: java.lang.CharSequence
        // field-ref: kotlin.collections.AbstractMap$toString$1->this$0:kotlin.collections.AbstractMap
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.AbstractMap.access$toString(kotlin.collections.AbstractMap, java.util.Map$Entry):java.lang.String
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: kotlin.collections.AbstractMap$toString$1.invoke(java.util.Map$Entry):java.lang.CharSequence
    }
}
