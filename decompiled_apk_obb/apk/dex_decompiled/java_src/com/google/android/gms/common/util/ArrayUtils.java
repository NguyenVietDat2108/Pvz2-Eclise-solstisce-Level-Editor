package com.google.android.gms.common.util;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class ArrayUtils {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static appendToArray(java.lang.Object[], java.lang.Object):java.lang.Object[] {
        // registers=4, insnsUnits=39, instructions=23, tries=0
        // const-string: "Cannot generate array of generic type w/o class info"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Object[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    public static concat(java.lang.Object[][]):java.lang.Object[] {
        // registers=7, insnsUnits=51, instructions=33, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
    }
    public static concatByteArrays(byte[][]):byte[] {
        // registers=7, insnsUnits=43, instructions=29, tries=0
        // type-ref: byte[]
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static contains(int[], int):boolean {
        // registers=6, insnsUnits=18, instructions=13, tries=0
    }
    public static contains(java.lang.Object[], java.lang.Object):boolean {
        // registers=6, insnsUnits=25, instructions=17, tries=0
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public static newArrayList():java.util.ArrayList {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
    }
    public static removeAll(java.lang.Object[], java.lang.Object[]):java.lang.Object[] {
        // registers=10, insnsUnits=90, instructions=56, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.common.util.ArrayUtils.contains(java.lang.Object[], java.lang.Object):boolean
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    public static toArrayList(java.lang.Object[]):java.util.ArrayList {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static toPrimitiveArray(java.util.Collection):int[] {
        // registers=5, insnsUnits=46, instructions=26, tries=0
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: int[]
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public static toWrapperArray(int[]):java.lang.Integer[] {
        // registers=5, insnsUnits=22, instructions=14, tries=0
        // type-ref: java.lang.Integer[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public static writeArray(java.lang.StringBuilder, double[]):void {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Double.toString(double):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static writeArray(java.lang.StringBuilder, float[]):void {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Float.toString(float):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static writeArray(java.lang.StringBuilder, int[]):void {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static writeArray(java.lang.StringBuilder, long[]):void {
        // registers=6, insnsUnits=24, instructions=13, tries=0
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static writeArray(java.lang.StringBuilder, java.lang.Object[]):void {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
    }
    public static writeArray(java.lang.StringBuilder, boolean[]):void {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static writeStringArray(java.lang.StringBuilder, java.lang.String[]):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // const-string: ","
        // const-string: "\""
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
}
