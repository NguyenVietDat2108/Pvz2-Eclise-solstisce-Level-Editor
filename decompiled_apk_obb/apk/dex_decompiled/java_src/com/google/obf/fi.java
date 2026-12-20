package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fi extends java.lang.Number {
    private final java.lang.String a;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.fi->a:java.lang.String
        // invoke: java.lang.Number.<init>():void
    }
    public doubleValue():double {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.fi->a:java.lang.String
        // invoke: java.lang.Double.parseDouble(java.lang.String):double
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=27, instructions=17, tries=0
        // type-ref: com.google.obf.fi
        // type-ref: com.google.obf.fi
        // field-ref: com.google.obf.fi->a:java.lang.String
        // field-ref: com.google.obf.fi->a:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public floatValue():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.fi->a:java.lang.String
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.fi->a:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public intValue():int {
        // registers=3, insnsUnits=27, instructions=15, tries=2
        // type-ref: java.math.BigDecimal
        // field-ref: com.google.obf.fi->a:java.lang.String
        // field-ref: com.google.obf.fi->a:java.lang.String
        // field-ref: com.google.obf.fi->a:java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
        // invoke: java.math.BigDecimal.intValue():int
    }
    public longValue():long {
        // registers=3, insnsUnits=19, instructions=10, tries=1
        // type-ref: java.math.BigDecimal
        // field-ref: com.google.obf.fi->a:java.lang.String
        // field-ref: com.google.obf.fi->a:java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.math.BigDecimal.<init>(java.lang.String):void
        // invoke: java.math.BigDecimal.longValue():long
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.fi->a:java.lang.String
    }
}
