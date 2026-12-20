package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class er extends com.google.obf.em {
    private static final java.lang.Class[] a;
    private java.lang.Object b;

    static <clinit>():void {
        // registers=3, insnsUnits=95, instructions=52, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Short
        // type-ref: java.lang.Float
        // type-ref: java.lang.Double
        // type-ref: java.lang.Byte
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Character
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Long->TYPE:java.lang.Class
        // field-ref: java.lang.Short->TYPE:java.lang.Class
        // field-ref: java.lang.Float->TYPE:java.lang.Class
        // field-ref: java.lang.Double->TYPE:java.lang.Class
        // field-ref: java.lang.Byte->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: java.lang.Character->TYPE:java.lang.Class
        // field-ref: com.google.obf.er->a:java.lang.Class[]
    }
    public <init>(java.lang.Boolean):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.obf.em.<init>():void
        // invoke: com.google.obf.er.a(java.lang.Object):void
    }
    public <init>(java.lang.Number):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.obf.em.<init>():void
        // invoke: com.google.obf.er.a(java.lang.Object):void
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.obf.em.<init>():void
        // invoke: com.google.obf.er.a(java.lang.Object):void
    }
    private static a(com.google.obf.er):boolean {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // type-ref: java.math.BigInteger
        // type-ref: java.lang.Long
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Short
        // type-ref: java.lang.Byte
        // field-ref: com.google.obf.er->b:java.lang.Object
    }
    private static b(java.lang.Object):boolean {
        // registers=7, insnsUnits=30, instructions=19, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.obf.er->a:java.lang.Class[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
    }
    public a():java.lang.Number {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.String
        // type-ref: com.google.obf.fi
        // type-ref: java.lang.String
        // type-ref: java.lang.Number
        // field-ref: com.google.obf.er->b:java.lang.Object
        // field-ref: com.google.obf.er->b:java.lang.Object
        // invoke: com.google.obf.fi.<init>(java.lang.String):void
    }
    a(java.lang.Object):void {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.Character
        // type-ref: java.lang.Character
        // type-ref: java.lang.Number
        // field-ref: com.google.obf.er->b:java.lang.Object
        // field-ref: com.google.obf.er->b:java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: com.google.obf.er.b(java.lang.Object):boolean
        // invoke: com.google.obf.fd.a(boolean):void
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.obf.er->b:java.lang.Object
        // invoke: com.google.obf.er.p():boolean
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.google.obf.er.o():boolean
        // invoke: com.google.obf.er.n():java.lang.Boolean
        // invoke: java.lang.Boolean.toString():java.lang.String
    }
    public c():double {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.obf.er.p():boolean
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: com.google.obf.er.b():java.lang.String
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
    }
    public d():long {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.obf.er.p():boolean
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.obf.er.b():java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public e():int {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.obf.er.p():boolean
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.intValue():int
        // invoke: com.google.obf.er.b():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=121, instructions=68, tries=0
        // type-ref: com.google.obf.er
        // type-ref: java.lang.Number
        // type-ref: java.lang.Number
        // field-ref: com.google.obf.er->b:java.lang.Object
        // field-ref: com.google.obf.er->b:java.lang.Object
        // field-ref: com.google.obf.er->b:java.lang.Object
        // field-ref: com.google.obf.er->b:java.lang.Object
        // field-ref: com.google.obf.er->b:java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.google.obf.er.a(com.google.obf.er):boolean
        // invoke: com.google.obf.er.a(com.google.obf.er):boolean
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public f():boolean {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // invoke: com.google.obf.er.o():boolean
        // invoke: com.google.obf.er.n():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.obf.er.b():java.lang.String
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
    }
    public hashCode():int {
        // registers=5, insnsUnits=52, instructions=29, tries=0
        // type-ref: java.lang.Number
        // field-ref: com.google.obf.er->b:java.lang.Object
        // field-ref: com.google.obf.er->b:java.lang.Object
        // invoke: com.google.obf.er.a(com.google.obf.er):boolean
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.longValue():long
        // invoke: com.google.obf.er.a():java.lang.Number
        // invoke: java.lang.Number.doubleValue():double
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Object.hashCode():int
    }
    n():java.lang.Boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.obf.er->b:java.lang.Object
    }
    public o():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.google.obf.er->b:java.lang.Object
    }
    public p():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.Number
        // field-ref: com.google.obf.er->b:java.lang.Object
    }
    public q():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.obf.er->b:java.lang.Object
    }
}
