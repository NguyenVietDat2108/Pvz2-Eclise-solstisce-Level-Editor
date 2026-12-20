package kotlin.collections;
// SourceFile: _ArraysJvm.kt from classes2.dex
public final class ArraysKt___ArraysJvmKt$asList$6 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final double[] $this_asList;

    <init>(double[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6->$this_asList:double[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public contains(double):boolean {
        // registers=13, insnsUnits=33, instructions=22, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6->$this_asList:double[]
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
    }
    public final contains(java.lang.Object):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Double
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6.contains(double):boolean
    }
    public get(int):java.lang.Double {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6->$this_asList:double[]
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6.get(int):java.lang.Double
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6->$this_asList:double[]
    }
    public indexOf(double):int {
        // registers=12, insnsUnits=32, instructions=21, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6->$this_asList:double[]
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
    }
    public final indexOf(java.lang.Object):int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Double
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6.indexOf(double):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6->$this_asList:double[]
    }
    public lastIndexOf(double):int {
        // registers=11, insnsUnits=32, instructions=21, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6->$this_asList:double[]
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Double
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$6.lastIndexOf(double):int
    }
}
