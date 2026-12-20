package kotlin.collections;
// SourceFile: _ArraysJvm.kt from classes2.dex
public final class ArraysKt___ArraysJvmKt$asList$3 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final int[] $this_asList;

    <init>(int[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3->$this_asList:int[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public contains(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3->$this_asList:int[]
        // invoke: kotlin.collections.ArraysKt.contains(int[], int):boolean
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3.contains(int):boolean
    }
    public get(int):java.lang.Integer {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3->$this_asList:int[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3.get(int):java.lang.Integer
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3->$this_asList:int[]
    }
    public indexOf(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3->$this_asList:int[]
        // invoke: kotlin.collections.ArraysKt.indexOf(int[], int):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3.indexOf(int):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3->$this_asList:int[]
    }
    public lastIndexOf(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3->$this_asList:int[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(int[], int):int
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$3.lastIndexOf(int):int
    }
}
