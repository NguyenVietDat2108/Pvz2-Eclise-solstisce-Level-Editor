package kotlin.collections.unsigned;
// SourceFile: _UArraysJvm.kt from classes2.dex
public final class UArraysKt___UArraysJvmKt$asList$3 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final byte[] $this_asList;

    <init>(byte[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3->$this_asList:byte[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UByte
        // type-ref: kotlin.UByte
        // invoke: kotlin.UByte.unbox-impl():byte
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3.contains-7apg3OU(byte):boolean
    }
    public contains-7apg3OU(byte):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3->$this_asList:byte[]
        // invoke: kotlin.UByteArray.contains-7apg3OU(byte[], byte):boolean
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3.get-w2LRezQ(int):byte
        // invoke: kotlin.UByte.box-impl(byte):kotlin.UByte
    }
    public get-w2LRezQ(int):byte {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3->$this_asList:byte[]
        // invoke: kotlin.UByteArray.get-w2LRezQ(byte[], int):byte
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3->$this_asList:byte[]
        // invoke: kotlin.UByteArray.getSize-impl(byte[]):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UByte
        // type-ref: kotlin.UByte
        // invoke: kotlin.UByte.unbox-impl():byte
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3.indexOf-7apg3OU(byte):int
    }
    public indexOf-7apg3OU(byte):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3->$this_asList:byte[]
        // invoke: kotlin.collections.ArraysKt.indexOf(byte[], byte):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3->$this_asList:byte[]
        // invoke: kotlin.UByteArray.isEmpty-impl(byte[]):boolean
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UByte
        // type-ref: kotlin.UByte
        // invoke: kotlin.UByte.unbox-impl():byte
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3.lastIndexOf-7apg3OU(byte):int
    }
    public lastIndexOf-7apg3OU(byte):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$3->$this_asList:byte[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(byte[], byte):int
    }
}
