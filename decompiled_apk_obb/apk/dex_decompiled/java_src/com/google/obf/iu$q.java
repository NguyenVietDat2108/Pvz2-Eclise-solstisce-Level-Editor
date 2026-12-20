package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class iu$q extends com.google.obf.iu$m {
    static final int o;
    static final com.google.obf.iu$q p;

    static <clinit>():void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.obf.iu$q
        // field-ref: com.google.obf.iu$q->o:int
        // field-ref: com.google.obf.iu$q->p:com.google.obf.iu$q
        // invoke: java.lang.Integer.numberOfLeadingZeros(int):int
        // invoke: com.google.obf.iu$q.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "CharMatcher.whitespace()"
        // invoke: com.google.obf.iu$m.<init>(java.lang.String):void
    }
    public a(char):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // const-string: " 　\r   　 \u000b　   　 \t     \f 　 　　 \n 　"
        // field-ref: com.google.obf.iu$q->o:int
        // invoke: java.lang.String.charAt(int):char
    }
}
