package kotlin;
// SourceFile: Tuples.kt from classes2.dex
public final class Pair implements java.io.Serializable {
    private final java.lang.Object first;
    private final java.lang.Object second;

    public <init>(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.Pair->first:java.lang.Object
        // field-ref: kotlin.Pair->second:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static copy$default(kotlin.Pair, java.lang.Object, java.lang.Object, int, java.lang.Object):kotlin.Pair {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: kotlin.Pair->first:java.lang.Object
        // field-ref: kotlin.Pair->second:java.lang.Object
        // invoke: kotlin.Pair.copy(java.lang.Object, java.lang.Object):kotlin.Pair
    }
    public final component1():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Pair->first:java.lang.Object
    }
    public final component2():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Pair->second:java.lang.Object
    }
    public final copy(java.lang.Object, java.lang.Object):kotlin.Pair {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: kotlin.Pair
        // invoke: kotlin.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // type-ref: kotlin.Pair
        // type-ref: kotlin.Pair
        // field-ref: kotlin.Pair->first:java.lang.Object
        // field-ref: kotlin.Pair->first:java.lang.Object
        // field-ref: kotlin.Pair->second:java.lang.Object
        // field-ref: kotlin.Pair->second:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public final getFirst():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Pair->first:java.lang.Object
    }
    public final getSecond():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.Pair->second:java.lang.Object
    }
    public hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: kotlin.Pair->first:java.lang.Object
        // field-ref: kotlin.Pair->second:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.Pair->first:java.lang.Object
        // field-ref: kotlin.Pair->second:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
