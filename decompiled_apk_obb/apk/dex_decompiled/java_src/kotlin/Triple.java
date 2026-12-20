package kotlin;
// SourceFile: Tuples.kt from classes2.dex
public final class Triple implements java.io.Serializable {
    private final java.lang.Object first;
    private final java.lang.Object second;
    private final java.lang.Object third;

    public <init>(java.lang.Object, java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.Triple->first:java.lang.Object
        // field-ref: kotlin.Triple->second:java.lang.Object
        // field-ref: kotlin.Triple->third:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static copy$default(kotlin.Triple, java.lang.Object, java.lang.Object, java.lang.Object, int, java.lang.Object):kotlin.Triple {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // field-ref: kotlin.Triple->first:java.lang.Object
        // field-ref: kotlin.Triple->second:java.lang.Object
        // field-ref: kotlin.Triple->third:java.lang.Object
        // invoke: kotlin.Triple.copy(java.lang.Object, java.lang.Object, java.lang.Object):kotlin.Triple
    }
    public final component1():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Triple->first:java.lang.Object
    }
    public final component2():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Triple->second:java.lang.Object
    }
    public final component3():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Triple->third:java.lang.Object
    }
    public final copy(java.lang.Object, java.lang.Object, java.lang.Object):kotlin.Triple {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.Triple
        // invoke: kotlin.Triple.<init>(java.lang.Object, java.lang.Object, java.lang.Object):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=43, instructions=24, tries=0
        // type-ref: kotlin.Triple
        // type-ref: kotlin.Triple
        // field-ref: kotlin.Triple->first:java.lang.Object
        // field-ref: kotlin.Triple->first:java.lang.Object
        // field-ref: kotlin.Triple->second:java.lang.Object
        // field-ref: kotlin.Triple->second:java.lang.Object
        // field-ref: kotlin.Triple->third:java.lang.Object
        // field-ref: kotlin.Triple->third:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getFirst():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Triple->first:java.lang.Object
    }
    public final getSecond():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Triple->second:java.lang.Object
    }
    public final getThird():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Triple->third:java.lang.Object
    }
    public hashCode():int {
        // registers=4, insnsUnits=36, instructions=22, tries=0
        // field-ref: kotlin.Triple->first:java.lang.Object
        // field-ref: kotlin.Triple->second:java.lang.Object
        // field-ref: kotlin.Triple->third:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=43, instructions=18, tries=0
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.Triple->first:java.lang.Object
        // field-ref: kotlin.Triple->second:java.lang.Object
        // field-ref: kotlin.Triple->third:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
