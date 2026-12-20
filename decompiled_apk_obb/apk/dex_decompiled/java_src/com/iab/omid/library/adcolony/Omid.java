package com.iab.omid.library.adcolony;
// SourceFile: SourceFile from classes2.dex
public final class Omid {
    private static com.iab.omid.library.adcolony.b a;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.iab.omid.library.adcolony.b
        // field-ref: com.iab.omid.library.adcolony.Omid->a:com.iab.omid.library.adcolony.b
        // invoke: com.iab.omid.library.adcolony.b.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static activate(android.content.Context):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.iab.omid.library.adcolony.Omid->a:com.iab.omid.library.adcolony.b
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.iab.omid.library.adcolony.b.a(android.content.Context):void
    }
    public static getVersion():java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.Omid->a:com.iab.omid.library.adcolony.b
        // invoke: com.iab.omid.library.adcolony.b.a():java.lang.String
    }
    public static isActive():boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.iab.omid.library.adcolony.Omid->a:com.iab.omid.library.adcolony.b
        // invoke: com.iab.omid.library.adcolony.b.b():boolean
    }
}
