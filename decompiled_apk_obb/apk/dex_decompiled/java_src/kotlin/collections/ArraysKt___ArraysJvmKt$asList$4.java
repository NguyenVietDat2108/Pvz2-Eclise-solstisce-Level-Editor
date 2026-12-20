package kotlin.collections;
// SourceFile: _ArraysJvm.kt from classes2.dex
public final class ArraysKt___ArraysJvmKt$asList$4 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final long[] $this_asList;

    <init>(long[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4->$this_asList:long[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public contains(long):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4->$this_asList:long[]
        // invoke: kotlin.collections.ArraysKt.contains(long[], long):boolean
    }
    public final contains(java.lang.Object):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4.contains(long):boolean
    }
    public get(int):java.lang.Long {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4->$this_asList:long[]
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4.get(int):java.lang.Long
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4->$this_asList:long[]
    }
    public indexOf(long):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4->$this_asList:long[]
        // invoke: kotlin.collections.ArraysKt.indexOf(long[], long):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4.indexOf(long):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4->$this_asList:long[]
    }
    public lastIndexOf(long):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4->$this_asList:long[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(long[], long):int
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Long
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$4.lastIndexOf(long):int
    }
}
