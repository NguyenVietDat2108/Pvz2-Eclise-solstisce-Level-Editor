package kotlin.collections;
// SourceFile: _Collections.kt from classes2.dex
final class CollectionsKt___CollectionsKt$elementAt$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function1 {
    final int $index;

    <init>(int):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.CollectionsKt___CollectionsKt$elementAt$1->$index:int
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public final invoke(int):java.lang.Object {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // const-string: "Collection doesn't contain element at index "
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.collections.CollectionsKt___CollectionsKt$elementAt$1->$index:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.collections.CollectionsKt___CollectionsKt$elementAt$1.invoke(int):java.lang.Object
    }
}
