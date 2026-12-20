package kotlin.collections.unsigned;
// SourceFile: _UArraysJvm.kt from classes2.dex
public final class UArraysKt___UArraysJvmKt$asList$4 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final short[] $this_asList;

    <init>(short[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4->$this_asList:short[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UShort
        // type-ref: kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4.contains-xj2QHRw(short):boolean
    }
    public contains-xj2QHRw(short):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4->$this_asList:short[]
        // invoke: kotlin.UShortArray.contains-xj2QHRw(short[], short):boolean
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4.get-Mh2AYeg(int):short
        // invoke: kotlin.UShort.box-impl(short):kotlin.UShort
    }
    public get-Mh2AYeg(int):short {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4->$this_asList:short[]
        // invoke: kotlin.UShortArray.get-Mh2AYeg(short[], int):short
    }
    public getSize():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4->$this_asList:short[]
        // invoke: kotlin.UShortArray.getSize-impl(short[]):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UShort
        // type-ref: kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4.indexOf-xj2QHRw(short):int
    }
    public indexOf-xj2QHRw(short):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4->$this_asList:short[]
        // invoke: kotlin.collections.ArraysKt.indexOf(short[], short):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4->$this_asList:short[]
        // invoke: kotlin.UShortArray.isEmpty-impl(short[]):boolean
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: kotlin.UShort
        // type-ref: kotlin.UShort
        // invoke: kotlin.UShort.unbox-impl():short
        // invoke: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4.lastIndexOf-xj2QHRw(short):int
    }
    public lastIndexOf-xj2QHRw(short):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.unsigned.UArraysKt___UArraysJvmKt$asList$4->$this_asList:short[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(short[], short):int
    }
}
