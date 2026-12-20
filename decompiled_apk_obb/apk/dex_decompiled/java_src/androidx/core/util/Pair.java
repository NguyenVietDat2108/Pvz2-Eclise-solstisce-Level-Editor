package androidx.core.util;
// SourceFile: Pair.java from classes.dex
public class Pair {
    public final java.lang.Object first;
    public final java.lang.Object second;

    public <init>(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public static create(java.lang.Object, java.lang.Object):androidx.core.util.Pair {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.util.Pair
        // invoke: androidx.core.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // type-ref: androidx.core.util.Pair
        // type-ref: androidx.core.util.Pair
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.core.util.ObjectsCompat.equals(java.lang.Object, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=22, instructions=14, tries=0
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "Pair{"
        // const-string: " "
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.util.Pair->first:java.lang.Object
        // field-ref: androidx.core.util.Pair->second:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
