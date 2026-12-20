package kotlin.collections;
// SourceFile: _ArraysJvm.kt from classes2.dex
public final class ArraysKt___ArraysJvmKt$asList$8 extends kotlin.collections.AbstractList implements java.util.RandomAccess {
    final char[] $this_asList;

    <init>(char[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8->$this_asList:char[]
        // invoke: kotlin.collections.AbstractList.<init>():void
    }
    public contains(char):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8->$this_asList:char[]
        // invoke: kotlin.collections.ArraysKt.contains(char[], char):boolean
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Character
        // type-ref: java.lang.Character
        // invoke: java.lang.Character.charValue():char
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8.contains(char):boolean
    }
    public get(int):java.lang.Character {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8->$this_asList:char[]
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
    }
    public get(int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8.get(int):java.lang.Character
    }
    public getSize():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8->$this_asList:char[]
    }
    public indexOf(char):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8->$this_asList:char[]
        // invoke: kotlin.collections.ArraysKt.indexOf(char[], char):int
    }
    public final indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Character
        // type-ref: java.lang.Character
        // invoke: java.lang.Character.charValue():char
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8.indexOf(char):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=7, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8->$this_asList:char[]
    }
    public lastIndexOf(char):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8->$this_asList:char[]
        // invoke: kotlin.collections.ArraysKt.lastIndexOf(char[], char):int
    }
    public final lastIndexOf(java.lang.Object):int {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Character
        // type-ref: java.lang.Character
        // invoke: java.lang.Character.charValue():char
        // invoke: kotlin.collections.ArraysKt___ArraysJvmKt$asList$8.lastIndexOf(char):int
    }
}
