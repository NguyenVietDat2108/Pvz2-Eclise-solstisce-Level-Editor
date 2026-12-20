package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class kj {
    private static final java.lang.ThreadLocal a;
    private final int b;
    private int c;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ThreadLocal
        // field-ref: com.google.obf.kj->a:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int, int):void {
        // registers=8, insnsUnits=39, instructions=22, tries=0
        // const-string: "HashCodeBuilder requires an odd initial value"
        // const-string: "HashCodeBuilder requires an odd multiplier"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.kf.a(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.obf.kf.a(boolean, java.lang.String, java.lang.Object[]):void
    }
    public static a(int, int, java.lang.Object, boolean, java.lang.Class, java.lang.String[]):int {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // const-string: "The object to build a hash code for must not be null"
        // type-ref: com.google.obf.kj
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.obf.kj.<init>(int, int):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.obf.kj.a(java.lang.Object, java.lang.Class, com.google.obf.kj, boolean, java.lang.String[]):void
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: com.google.obf.kj.a(java.lang.Object, java.lang.Class, com.google.obf.kj, boolean, java.lang.String[]):void
        // invoke: com.google.obf.kj.b():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(java.lang.Object, java.lang.String[]):int {
        // registers=8, insnsUnits=13, instructions=9, tries=0
        // invoke: com.google.obf.kj.a(int, int, java.lang.Object, boolean, java.lang.Class, java.lang.String[]):int
    }
    static a():java.util.Set {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Set
        // field-ref: com.google.obf.kj->a:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
    }
    private static a(java.lang.Object, java.lang.Class, com.google.obf.kj, boolean, java.lang.String[]):void {
        // registers=10, insnsUnits=106, instructions=56, tries=3
        // const-string: "$"
        // const-string: "Unexpected IllegalAccessException"
        // type-ref: com.google.obf.kk
        // type-ref: java.lang.InternalError
        // invoke: com.google.obf.kj.a(java.lang.Object):boolean
        // invoke: com.google.obf.kj.c(java.lang.Object):void
        // invoke: java.lang.Class.getDeclaredFields():java.lang.reflect.Field[]
        // invoke: java.lang.reflect.AccessibleObject.setAccessible(java.lang.reflect.AccessibleObject[], boolean):void
        // invoke: java.lang.reflect.Field.getName():java.lang.String
        // invoke: com.google.obf.kd.b(java.lang.Object[], java.lang.Object):boolean
        // invoke: java.lang.reflect.Field.getName():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.reflect.Field.getModifiers():int
        // invoke: java.lang.reflect.Modifier.isTransient(int):boolean
        // invoke: java.lang.reflect.Field.getModifiers():int
        // invoke: java.lang.reflect.Modifier.isStatic(int):boolean
        // invoke: java.lang.reflect.Field.isAnnotationPresent(java.lang.Class):boolean
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.kj.b(java.lang.Object):com.google.obf.kj
        // invoke: java.lang.InternalError.<init>(java.lang.String):void
        // invoke: com.google.obf.kj.d(java.lang.Object):void
        // invoke: com.google.obf.kj.d(java.lang.Object):void
    }
    static a(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.google.obf.kl
        // invoke: com.google.obf.kj.a():java.util.Set
        // invoke: com.google.obf.kl.<init>(java.lang.Object):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    private static c(java.lang.Object):void {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.util.HashSet
        // type-ref: com.google.obf.kl
        // field-ref: com.google.obf.kj->a:java.lang.ThreadLocal
        // invoke: com.google.obf.kj.a():java.util.Set
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: com.google.obf.kl.<init>(java.lang.Object):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private static d(java.lang.Object):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.google.obf.kl
        // field-ref: com.google.obf.kj->a:java.lang.ThreadLocal
        // invoke: com.google.obf.kj.a():java.util.Set
        // invoke: com.google.obf.kl.<init>(java.lang.Object):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.lang.ThreadLocal.remove():void
    }
    private e(java.lang.Object):void {
        // registers=3, insnsUnits=104, instructions=52, tries=0
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.google.obf.kj.a(long[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(int[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(short[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(char[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(byte[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(double[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(float[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(boolean[]):com.google.obf.kj
        // invoke: com.google.obf.kj.a(java.lang.Object[]):com.google.obf.kj
    }
    public a(byte):com.google.obf.kj {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
    }
    public a(char):com.google.obf.kj {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
    }
    public a(double):com.google.obf.kj {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: com.google.obf.kj.a(long):com.google.obf.kj
    }
    public a(float):com.google.obf.kj {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public a(int):com.google.obf.kj {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
    }
    public a(long):com.google.obf.kj {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
    }
    public a(short):com.google.obf.kj {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
    }
    public a(boolean):com.google.obf.kj {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
    }
    public a(byte[]):com.google.obf.kj {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(byte):com.google.obf.kj
    }
    public a(char[]):com.google.obf.kj {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(char):com.google.obf.kj
    }
    public a(double[]):com.google.obf.kj {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(double):com.google.obf.kj
    }
    public a(float[]):com.google.obf.kj {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(float):com.google.obf.kj
    }
    public a(int[]):com.google.obf.kj {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(int):com.google.obf.kj
    }
    public a(long[]):com.google.obf.kj {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(long):com.google.obf.kj
    }
    public a(java.lang.Object[]):com.google.obf.kj {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.b(java.lang.Object):com.google.obf.kj
    }
    public a(short[]):com.google.obf.kj {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(short):com.google.obf.kj
    }
    public a(boolean[]):com.google.obf.kj {
        // registers=5, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: com.google.obf.kj.a(boolean):com.google.obf.kj
    }
    public b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.kj->c:int
    }
    public b(java.lang.Object):com.google.obf.kj {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->c:int
        // field-ref: com.google.obf.kj->b:int
        // field-ref: com.google.obf.kj->c:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isArray():boolean
        // invoke: com.google.obf.kj.e(java.lang.Object):void
        // invoke: java.lang.Object.hashCode():int
    }
    public hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.kj.b():int
    }
}
