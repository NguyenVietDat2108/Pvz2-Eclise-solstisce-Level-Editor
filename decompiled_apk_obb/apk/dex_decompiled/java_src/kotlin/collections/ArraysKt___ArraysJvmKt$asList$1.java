package kotlin.collections;
// SourceFile: _ArraysJvm.kt from classes2.dex
public final class ArraysKt___ArraysJvmKt$asList$1 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final byte[] $this_asList;

    <init>(byte[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1->$this_asList:byte[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public contains(byte):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1->$this_asList:byte[]
        // invoke: kotlin.collections.ArraysKt.contains(byte[], byte):boolean
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.byteValue():byte
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1.contains(byte):boolean
    }
    public get(int):java.lang.Byte {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1->$this_asList:byte[]
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1.get(int):java.lang.Byte
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1->$this_asList:byte[]
    }
    public indexOf(byte):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1->$this_asList:byte[]
        // invoke: kotlin.collections.ArraysKt.indexOf(byte[], byte):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.byteValue():byte
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1.indexOf(byte):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1->$this_asList:byte[]
    }
    public lastIndexOf(byte):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1->$this_asList:byte[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(byte[], byte):int
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Number
        // invoke: java.lang.Number.byteValue():byte
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$1.lastIndexOf(byte):int
    }
}
