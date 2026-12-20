package com.iab.omid.library.adcolony.d;
// SourceFile: SourceFile from classes2.dex
public class e {
    public static a():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "Method called before OM SDK activation"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.Omid.isActive():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static a(com.iab.omid.library.adcolony.adsession.Owner, com.iab.omid.library.adcolony.adsession.CreativeType, com.iab.omid.library.adcolony.adsession.ImpressionType):void {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: "ImpressionType/CreativeType can only be defined as DEFINED_BY_JAVASCRIPT if Impression Owner is JavaScript"
        // const-string: "Impression owner is none"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.iab.omid.library.adcolony.adsession.Owner->NONE:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.CreativeType->DEFINED_BY_JAVASCRIPT:com.iab.omid.library.adcolony.adsession.CreativeType
        // field-ref: com.iab.omid.library.adcolony.adsession.Owner->NATIVE:com.iab.omid.library.adcolony.adsession.Owner
        // field-ref: com.iab.omid.library.adcolony.adsession.ImpressionType->DEFINED_BY_JAVASCRIPT:com.iab.omid.library.adcolony.adsession.ImpressionType
        // field-ref: com.iab.omid.library.adcolony.adsession.Owner->NATIVE:com.iab.omid.library.adcolony.adsession.Owner
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "AdSession is started"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.adsession.a.f():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static a(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(java.lang.String, int, java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.length():int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static a(java.lang.String, java.lang.String):void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static b(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "AdSession is finished"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.adsession.a.g():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static c(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.iab.omid.library.adcolony.d.e.h(com.iab.omid.library.adcolony.adsession.a):void
        // invoke: com.iab.omid.library.adcolony.d.e.b(com.iab.omid.library.adcolony.adsession.a):void
    }
    public static d(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "AdEvents already exists for AdSession"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.c():com.iab.omid.library.adcolony.adsession.AdEvents
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static e(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "MediaEvents already exists for AdSession"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.adsession.a.getAdSessionStatePublisher():com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher
        // invoke: com.iab.omid.library.adcolony.publisher.AdSessionStatePublisher.d():com.iab.omid.library.adcolony.adsession.media.MediaEvents
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static f(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "Impression event is not expected from the Native AdSession"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.adsession.a.h():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static g(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "Cannot create MediaEvents for JavaScript AdSession"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.adsession.a.i():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static h(com.iab.omid.library.adcolony.adsession.a):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "AdSession is not started"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.iab.omid.library.adcolony.adsession.a.f():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
