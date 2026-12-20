package kotlin.collections;
// SourceFile: _ArraysJvm.kt from classes2.dex
public final class ArraysKt___ArraysJvmKt$asList$5 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final float[] $this_asList;

    <init>(float[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5->$this_asList:float[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public contains(float):boolean {
        // registers=9, insnsUnits=31, instructions=21, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5->$this_asList:float[]
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Float
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5.contains(float):boolean
    }
    public get(int):java.lang.Float {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5->$this_asList:float[]
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5.get(int):java.lang.Float
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5->$this_asList:float[]
    }
    public indexOf(float):int {
        // registers=8, insnsUnits=30, instructions=20, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5->$this_asList:float[]
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Float
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5.indexOf(float):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5->$this_asList:float[]
    }
    public lastIndexOf(float):int {
        // registers=7, insnsUnits=30, instructions=20, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5->$this_asList:float[]
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Float
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.floatValue():float
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$5.lastIndexOf(float):int
    }
}
