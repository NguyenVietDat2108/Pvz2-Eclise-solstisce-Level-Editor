package kotlin.collections;
// SourceFile: IndexedValue.kt from classes2.dex
public final class IndexedValue {
    private final int index;
    private final java.lang.Object value;

    public <init>(int, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.collections.IndexedValue->index:int
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static copy$default(kotlin.collections.IndexedValue, int, java.lang.Object, int, java.lang.Object):kotlin.collections.IndexedValue {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.collections.IndexedValue->index:int
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
        // invoke: kotlin.collections.IndexedValue.copy(int, java.lang.Object):kotlin.collections.IndexedValue
    }
    public final component1():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.IndexedValue->index:int
    }
    public final component2():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
    }
    public final copy(int, java.lang.Object):kotlin.collections.IndexedValue {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.collections.IndexedValue
        // invoke: kotlin.collections.IndexedValue.<init>(int, java.lang.Object):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=29, instructions=17, tries=0
        // type-ref: kotlin.collections.IndexedValue
        // type-ref: kotlin.collections.IndexedValue
        // field-ref: kotlin.collections.IndexedValue->index:int
        // field-ref: kotlin.collections.IndexedValue->index:int
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.IndexedValue->index:int
    }
    public final getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
    }
    public hashCode():int {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: kotlin.collections.IndexedValue->index:int
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "IndexedValue(index="
        // const-string: ", value="
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.collections.IndexedValue->index:int
        // field-ref: kotlin.collections.IndexedValue->value:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
