package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class kh {
    private static final java.lang.ThreadLocal a;
    private boolean b;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ThreadLocal
        // field-ref: com.google.obf.kh->a:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: java.lang.Object.<init>():void
    }
    static a(java.lang.Object, java.lang.Object):com.google.obf.kn {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.obf.kl
        // type-ref: com.google.obf.kl
        // invoke: com.google.obf.kl.<init>(java.lang.Object):void
        // invoke: com.google.obf.kl.<init>(java.lang.Object):void
        // invoke: com.google.obf.kn.a(java.lang.Object, java.lang.Object):com.google.obf.kn
    }
    static a():java.util.Set {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Set
        // field-ref: com.google.obf.kh->a:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
    }
    private static a(java.lang.Object, java.lang.Object, java.lang.Class, com.google.obf.kh, boolean, java.lang.String[]):void {
        // registers=10, insnsUnits=114, instructions=60, tries=3
        // const-string: "$"
        // const-string: "Unexpected IllegalAccessException"
        // type-ref: com.google.obf.ki
        // type-ref: java.lang.InternalError
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.b(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.obf.kh.d(java.lang.Object, java.lang.Object):void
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
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.kh.c(java.lang.Object, java.lang.Object):com.google.obf.kh
        // invoke: java.lang.InternalError.<init>(java.lang.String):void
        // invoke: com.google.obf.kh.e(java.lang.Object, java.lang.Object):void
        // invoke: com.google.obf.kh.e(java.lang.Object, java.lang.Object):void
    }
    public static a(java.lang.Object, java.lang.Object, boolean, java.lang.Class, java.lang.String[]):boolean {
        // registers=16, insnsUnits=98, instructions=58, tries=1
        // type-ref: com.google.obf.kh
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: com.google.obf.kh.<init>():void
        // invoke: java.lang.Class.isArray():boolean
        // invoke: com.google.obf.kh.c(java.lang.Object, java.lang.Object):com.google.obf.kh
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object, java.lang.Class, com.google.obf.kh, boolean, java.lang.String[]):void
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: java.lang.Class.getSuperclass():java.lang.Class
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object, java.lang.Class, com.google.obf.kh, boolean, java.lang.String[]):void
        // invoke: com.google.obf.kh.b():boolean
    }
    public static a(java.lang.Object, java.lang.Object, java.lang.String[]):boolean {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object, boolean, java.lang.Class, java.lang.String[]):boolean
    }
    static b(java.lang.Object, java.lang.Object):boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // invoke: com.google.obf.kh.a():java.util.Set
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object):com.google.obf.kn
        // invoke: com.google.obf.kn.a():java.lang.Object
        // invoke: com.google.obf.kn.b():java.lang.Object
        // invoke: com.google.obf.kn.a(java.lang.Object, java.lang.Object):com.google.obf.kn
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    private static d(java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.google.obf.kh->a:java.lang.ThreadLocal
        // invoke: com.google.obf.kh.a():java.util.Set
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object):com.google.obf.kn
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private static e(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: com.google.obf.kh->a:java.lang.ThreadLocal
        // invoke: com.google.obf.kh.a():java.util.Set
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object):com.google.obf.kn
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.lang.ThreadLocal.remove():void
    }
    private f(java.lang.Object, java.lang.Object):void {
        // registers=5, insnsUnits=158, instructions=78, tries=0
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: short[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: char[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: double[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: float[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: boolean[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(long[], long[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(int[], int[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(short[], short[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(char[], char[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(byte[], byte[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(double[], double[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(float[], float[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean[], boolean[]):com.google.obf.kh
        // invoke: com.google.obf.kh.a(java.lang.Object[], java.lang.Object[]):com.google.obf.kh
    }
    public a(byte, byte):com.google.obf.kh {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
    }
    public a(char, char):com.google.obf.kh {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
    }
    public a(double, double):com.google.obf.kh {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: com.google.obf.kh.a(long, long):com.google.obf.kh
    }
    public a(float, float):com.google.obf.kh {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: com.google.obf.kh.a(int, int):com.google.obf.kh
    }
    public a(int, int):com.google.obf.kh {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
    }
    public a(long, long):com.google.obf.kh {
        // registers=6, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
    }
    public a(short, short):com.google.obf.kh {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
    }
    public a(boolean, boolean):com.google.obf.kh {
        // registers=4, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
    }
    public a(byte[], byte[]):com.google.obf.kh {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(byte, byte):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(char[], char[]):com.google.obf.kh {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(char, char):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(double[], double[]):com.google.obf.kh {
        // registers=8, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(double, double):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(float[], float[]):com.google.obf.kh {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(float, float):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(int[], int[]):com.google.obf.kh {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(int, int):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(long[], long[]):com.google.obf.kh {
        // registers=8, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(long, long):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(java.lang.Object[], java.lang.Object[]):com.google.obf.kh {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.c(java.lang.Object, java.lang.Object):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(short[], short[]):com.google.obf.kh {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(short, short):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    public a(boolean[], boolean[]):com.google.obf.kh {
        // registers=6, insnsUnits=44, instructions=26, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: com.google.obf.kh.a(boolean):void
        // invoke: com.google.obf.kh.a(boolean, boolean):com.google.obf.kh
        // invoke: com.google.obf.kh.a(boolean):void
    }
    protected a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.kh->b:boolean
    }
    public b():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.kh->b:boolean
    }
    public c(java.lang.Object, java.lang.Object):com.google.obf.kh {
        // registers=4, insnsUnits=39, instructions=22, tries=0
        // field-ref: com.google.obf.kh->b:boolean
        // field-ref: com.google.obf.kh->b:boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.google.obf.kh.f(java.lang.Object, java.lang.Object):void
        // invoke: com.google.obf.kh.a(boolean):void
    }
}
