package androidx.core.util;
// SourceFile: ObjectsCompat.java from classes.dex
public class ObjectsCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static equals(java.lang.Object, java.lang.Object):boolean {
        // registers=4, insnsUnits=26, instructions=16, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static hash(java.lang.Object[]):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.util.Objects.hash(java.lang.Object[]):int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public static hashCode(java.lang.Object):int {
        // registers=1, insnsUnits=9, instructions=6, tries=0
        // invoke: java.lang.Object.hashCode():int
    }
    public static requireNonNull(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public static requireNonNull(java.lang.Object, java.lang.String):java.lang.Object {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static toString(java.lang.Object, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Object.toString():java.lang.String
    }
}
