package com.ironsource.mediationsdk;
// from classes2.dex
public class IronSourceSegment {
    public static final java.lang.String AGE;
    public static final java.lang.String GENDER;
    public static final java.lang.String IAPT;
    public static final java.lang.String LEVEL;
    public static final java.lang.String PAYING;
    public static final java.lang.String USER_CREATION_DATE;
    java.lang.String a;
    int b;
    java.lang.String c;
    int d;
    java.util.concurrent.atomic.AtomicBoolean e;
    double f;
    long g;
    java.util.Vector h;
    private int i;
    private double j;
    private final java.lang.String k;
    private final int l;

    public <init>():void {
        // registers=3, insnsUnits=46, instructions=22, tries=0
        // const-string: "custom"
        // type-ref: java.util.Vector
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->i:int
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->j:double
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->l:int
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->b:int
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->d:int
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->f:double
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->g:long
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->h:java.util.Vector
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Vector.<init>():void
    }
    private static a(java.lang.String):boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // const-string: "^[a-zA-Z0-9]*$"
        // invoke: java.lang.String.matches(java.lang.String):boolean
    }
    private static a(java.lang.String, int, int):boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
    }
    public getAge():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->b:int
    }
    public getGender():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->c:java.lang.String
    }
    public getIapt():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->f:double
    }
    public getIsPaying():java.util.concurrent.atomic.AtomicBoolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->e:java.util.concurrent.atomic.AtomicBoolean
    }
    public getLevel():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->d:int
    }
    public getSegmentName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->a:java.lang.String
    }
    public getUcd():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->g:long
    }
    public setAge(int):void {
        // registers=6, insnsUnits=39, instructions=19, tries=0
        // const-string: "setAge( "
        // const-string: " ) age must be between 1-199"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->b:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public setCustom(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=121, instructions=58, tries=1
        // const-string: "custom_"
        // const-string: "setCustom( "
        // const-string: " , "
        // const-string: " ) key and value must be alphanumeric and 1-32 in length"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->h:java.util.Vector
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->h:java.util.Vector
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->h:java.util.Vector
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->h:java.util.Vector
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.a(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.a(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.a(java.lang.String, int, int):boolean
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.a(java.lang.String, int, int):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Vector.size():int
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.util.Vector.remove(int):java.lang.Object
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public setGender(java.lang.String):void {
        // registers=6, insnsUnits=67, instructions=33, tries=0
        // const-string: "male"
        // const-string: "female"
        // const-string: "setGender( "
        // const-string: " ) is invalid"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public setIAPTotal(double):void {
        // registers=7, insnsUnits=59, instructions=29, tries=0
        // const-string: "setIAPTotal( "
        // const-string: " ) iapt must be between 0-"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->j:double
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->f:double
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->j:double
        // invoke: java.lang.Math.floor(double):double
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public setIsPaying(boolean):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->e:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public setLevel(int):void {
        // registers=6, insnsUnits=44, instructions=21, tries=0
        // const-string: "setLevel( "
        // const-string: " ) level must be between 1-"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->i:int
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->d:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->i:int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public setSegmentName(java.lang.String):void {
        // registers=6, insnsUnits=48, instructions=24, tries=0
        // const-string: "setSegmentName( "
        // const-string: " ) segment name must be alphanumeric and 1-32 in length"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.a(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.IronSourceSegment.a(java.lang.String, int, int):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public setUserCreationDate(long):void {
        // registers=7, insnsUnits=39, instructions=19, tries=0
        // const-string: "setUserCreationDate( "
        // const-string: " ) is an invalid timestamp"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.IronSourceSegment->g:long
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
}
