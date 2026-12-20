package kotlin.collections;
// SourceFile: _ArraysJvm.kt from classes2.dex
public final class ArraysKt___ArraysJvmKt$asList$2 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final short[] $this_asList;

    <init>(short[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2->$this_asList:short[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Short
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.shortValue():short
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2.contains(short):boolean
    }
    public contains(short):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2->$this_asList:short[]
        // invoke: kotlin.collections.ArraysKt.contains(short[], short):boolean
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2.get(int):java.lang.Short
    }
    public get(int):java.lang.Short {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2->$this_asList:short[]
        // invoke: java.lang.Short.valueOf(short):java.lang.Short
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2->$this_asList:short[]
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Short
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.shortValue():short
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2.indexOf(short):int
    }
    public indexOf(short):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2->$this_asList:short[]
        // invoke: kotlin.collections.ArraysKt.indexOf(short[], short):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2->$this_asList:short[]
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Short
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.shortValue():short
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2.lastIndexOf(short):int
    }
    public lastIndexOf(short):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$2->$this_asList:short[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(short[], short):int
    }
}
