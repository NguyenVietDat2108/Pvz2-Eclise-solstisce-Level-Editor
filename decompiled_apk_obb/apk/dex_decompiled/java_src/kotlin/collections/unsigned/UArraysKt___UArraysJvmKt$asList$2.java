package kotlin.collections.unsigned;
// SourceFile: _UArraysJvm.kt from classes2.dex
public final class UArraysKt___UArraysJvmKt$asList$2 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final long[] $this_asList;

    <init>(long[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2->$this_asList:long[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.ULong
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2.contains-VKZWuLQ(long):boolean
    }
    public contains-VKZWuLQ(long):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2->$this_asList:long[]
        // invoke: kotlin.ULongArray.contains-VKZWuLQ(long[], long):boolean
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2.get-s-VKNKU(int):long
        // invoke: kotlin.ULong.box-impl(long):kotlin.ULong
    }
    public get-s-VKNKU(int):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2->$this_asList:long[]
        // invoke: kotlin.ULongArray.get-s-VKNKU(long[], int):long
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2->$this_asList:long[]
        // invoke: kotlin.ULongArray.getSize-impl(long[]):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.ULong
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2.indexOf-VKZWuLQ(long):int
    }
    public indexOf-VKZWuLQ(long):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2->$this_asList:long[]
        // invoke: kotlin.collections.ArraysKt.indexOf(long[], long):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2->$this_asList:long[]
        // invoke: kotlin.ULongArray.isEmpty-impl(long[]):boolean
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.ULong
        // type-ref: kotlin.ULong
        // invoke: kotlin.ULong.unbox-impl():long
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2.lastIndexOf-VKZWuLQ(long):int
    }
    public lastIndexOf-VKZWuLQ(long):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$2->$this_asList:long[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(long[], long):int
    }
}
