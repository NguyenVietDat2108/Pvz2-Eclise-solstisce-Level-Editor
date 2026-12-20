package androidx.appcompat.app;
// SourceFile: TwilightCalculator.java from classes.dex
class TwilightCalculator {
    private static final float ALTIDUTE_CORRECTION_CIVIL_TWILIGHT;
    private static final float C1;
    private static final float C2;
    private static final float C3;
    public static final int DAY;
    private static final float DEGREES_TO_RADIANS;
    private static final float J0;
    public static final int NIGHT;
    private static final float OBLIQUITY;
    private static final long UTC_2000;
    private static androidx.appcompat.app.TwilightCalculator sInstance;
    public int state;
    public long sunrise;
    public long sunset;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static getInstance():androidx.appcompat.app.TwilightCalculator {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.appcompat.app.TwilightCalculator
        // field-ref: androidx.appcompat.app.TwilightCalculator->sInstance:androidx.appcompat.app.TwilightCalculator
        // field-ref: androidx.appcompat.app.TwilightCalculator->sInstance:androidx.appcompat.app.TwilightCalculator
        // field-ref: androidx.appcompat.app.TwilightCalculator->sInstance:androidx.appcompat.app.TwilightCalculator
        // invoke: androidx.appcompat.app.TwilightCalculator.<init>():void
    }
    public calculateTwilight(long, double, double):void {
        // registers=22, insnsUnits=288, instructions=137, tries=0
        // field-ref: androidx.appcompat.app.TwilightCalculator->state:int
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunset:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunrise:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->state:int
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunset:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunrise:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunset:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunrise:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->sunset:long
        // field-ref: androidx.appcompat.app.TwilightCalculator->state:int
        // field-ref: androidx.appcompat.app.TwilightCalculator->state:int
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.asin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.sin(double):double
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.cos(double):double
        // invoke: java.lang.Math.acos(double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
    }
}
