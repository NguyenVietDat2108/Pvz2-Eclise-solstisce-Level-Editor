package kotlin.collections.unsigned;
// SourceFile: _UArraysJvm.kt from classes2.dex
public final class UArraysKt___UArraysJvmKt$asList$1 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final int[] $this_asList;

    <init>(int[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1->$this_asList:int[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UInt
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1.contains-WZ4Q5Ns(int):boolean
    }
    public contains-WZ4Q5Ns(int):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1->$this_asList:int[]
        // invoke: kotlin.UIntArray.contains-WZ4Q5Ns(int[], int):boolean
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1.get-pVg5ArA(int):int
        // invoke: kotlin.UInt.box-impl(int):kotlin.UInt
    }
    public get-pVg5ArA(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1->$this_asList:int[]
        // invoke: kotlin.UIntArray.get-pVg5ArA(int[], int):int
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1->$this_asList:int[]
        // invoke: kotlin.UIntArray.getSize-impl(int[]):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UInt
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1.indexOf-WZ4Q5Ns(int):int
    }
    public indexOf-WZ4Q5Ns(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1->$this_asList:int[]
        // invoke: kotlin.collections.ArraysKt.indexOf(int[], int):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1->$this_asList:int[]
        // invoke: kotlin.UIntArray.isEmpty-impl(int[]):boolean
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UInt
        // type-ref: kotlin.UInt
        // invoke: kotlin.UInt.unbox-impl():int
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1.lastIndexOf-WZ4Q5Ns(int):int
    }
    public lastIndexOf-WZ4Q5Ns(int):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$1->$this_asList:int[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(int[], int):int
    }
}
